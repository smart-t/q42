/*
 * q42run - run quantum circuits on the q42 core. Reads commands on stdin, answers on stdout.
 *
 *   id                                   -> ok <id> <max qubits> <max gates>
 *   begin <n>                            start a circuit on n qubits
 *   g <target> <cmask> <cval> <8 ints>   add a 2x2 gate (r00 i00 r01 i01 r10 i10 r11 i11, 65536 = 1.0)
 *   run <shots> <seed>                   -> ok <clock cycles> <norm>, then "<outcome>" lines, then end
 *                                           (seed 0 = hardware randomness)
 *   state                                -> 2^n lines "<re> <im>", then end
 *   raw <words>                          -> raw noise words, then end
 *   show <value>                         put a 24-bit value on the displays
 *
 * Built for the board (registers through /dev/mem, needs root) or, with -DSIM, against
 * the simulated core.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { ID, CTRL, NQ, NGATES, NSHOTS, SEED, CYCLES, NORM_LO, NORM_HI, AMP_ADDR, AMP_RE, AMP_IM,
       SHOT_ADDR, SHOT_DATA, RAW, WINNER, WIN_COUNT, PROG_ADDR, PROG_DATA, DISP, LOCK, MAX_NQ, MAX_GATES };
#define EXPECTED_ID 0x51420001u
#define BATCH 4096u

#ifdef SIM
uint32_t rd(unsigned r);
void wr(unsigned r, uint32_t v);
int open_core(void);
static void nap(void) {}
#else
#include <errno.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <unistd.h>
static volatile uint32_t *regs;
static uint32_t rd(unsigned r) { return regs[r]; }
static void wr(unsigned r, uint32_t v) { regs[r] = v; }
static void nap(void) { usleep(200); }
static int open_core(void)
{
    int fd = open("/dev/mem", O_RDWR | O_SYNC);
    if (fd < 0) { printf("error /dev/mem: %s\n", strerror(errno)); return -1; }
    void *p = mmap(NULL, 0x1000, PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0xFF200000u);
    close(fd);
    if (p == MAP_FAILED) { printf("error mmap: %s\n", strerror(errno)); return -1; }
    regs = p;
    return 0;
}
#endif

static unsigned nq = 2, max_nq, max_gates, pending, total;
static int fresh = 1;           /* state must be cleared before the next chunk */
static const char *fault;

static void wait_idle(void)
{
    for (unsigned i = 0; rd(CTRL) & 1; i++) if (i > 100) nap();
}

/* run the gates loaded so far; long circuits go through the program memory in chunks */
static uint32_t flush(void)
{
    if (!pending && !fresh) return 0;
    wr(NQ, nq);
    wr(NGATES, pending);
    wr(CTRL, fresh ? 3 : 2);
    wait_idle();
    uint32_t c = rd(CYCLES);    /* the counter restarts only when the state is cleared */
    pending = 0;
    fresh = 0;
    wr(PROG_ADDR, 0);
    return c;
}

int main(void)
{
    static char line[512];
    setvbuf(stdout, NULL, _IOFBF, 1 << 16);
    if (open_core() < 0) return 1;
    uint32_t id = rd(ID);
    if (id != EXPECTED_ID) { printf("error unexpected id 0x%08x, is q42.sof loaded?\n", id); return 1; }
    max_nq = rd(MAX_NQ);
    max_gates = rd(MAX_GATES);
    wait_idle();

    while (fgets(line, sizeof line, stdin)) {
        unsigned t, cm, cv, shots, seed, n;
        int m[8];
        if (!strncmp(line, "id", 2)) {
            printf("ok 0x%08x %u %u\n", id, max_nq, max_gates);
        } else if (sscanf(line, "begin %u", &n) == 1) {
            wr(LOCK, 1);
            wait_idle();
            fault = NULL;
            if (n < 1 || n > max_nq) { fault = "unsupported number of qubits"; n = 1; }
            nq = n < 2 ? 2 : n;         /* the core works on at least two qubits */
            pending = total = 0;
            fresh = 1;
            wr(PROG_ADDR, 0);
            continue;
        } else if (sscanf(line, "g %u %u %u %d %d %d %d %d %d %d %d", &t, &cm, &cv,
                          m, m+1, m+2, m+3, m+4, m+5, m+6, m+7) == 11) {
            if (t >= nq || (cm >> nq) || (cm >> t & 1) || (cv & ~cm)) { fault = "bad gate"; continue; }
            wr(PROG_DATA, t);
            wr(PROG_DATA, cv << 16 | cm);
            for (int i = 0; i < 8; i++) wr(PROG_DATA, (uint32_t)m[i]);
            for (int i = 10; i < 16; i++) wr(PROG_DATA, 0);
            total++;
            if (++pending == max_gates) flush();
            continue;
        } else if (sscanf(line, "run %u %u", &shots, &seed) == 2) {
            if (fault) { printf("error %s\n", fault); fflush(stdout); continue; }
            uint32_t cyc = flush();
            if (!cyc) cyc = rd(CYCLES);
            wr(SEED, seed);
            for (unsigned done = 0; done < shots || !done; ) {
                unsigned b = shots - done < BATCH ? shots - done : BATCH;
                wr(NSHOTS, b);
                wr(CTRL, 4);
                wait_idle();
                if (rd(CTRL) & 2) { printf("error measurement failed\n"); goto next; }
                if (!done)
                    printf("ok %u %.9f\n", cyc,
                           (rd(NORM_HI) * 4294967296.0 + rd(NORM_LO)) / 4294967296.0);
                for (unsigned i = 0; i < b; i++) {
                    wr(SHOT_ADDR, i);
                    printf("%u\n", rd(SHOT_DATA));
                }
                done += b;
                if (!b) break;
            }
            printf("end\n");
            wr(DISP, 0);                /* displays show the most frequent outcome */
        } else if (!strncmp(line, "state", 5)) {
            if (fault) { printf("error %s\n", fault); fflush(stdout); continue; }
            flush();
            for (uint32_t i = 0; i < 1u << nq; i++) {
                wr(AMP_ADDR, i);
                (void)rd(ID); (void)rd(ID);
                int32_t re = (int32_t)rd(AMP_RE), im = (int32_t)rd(AMP_IM);
                printf("%d %d\n", re, im);
            }
            printf("end\n");
        } else if (sscanf(line, "raw %u", &n) == 1) {
            while (n--) { printf("%u\n", rd(RAW)); nap(); }
            printf("end\n");
        } else if (sscanf(line, "show %u", &n) == 1) {
            wr(DISP, 1u << 24 | (n & 0xffffff));
            printf("ok\n");
        } else {
            printf("error unknown command\n");
        }
    next:
        wr(LOCK, 0);
        fflush(stdout);
    }
    wr(LOCK, 0);
    return 0;
}
