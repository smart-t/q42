// Connects q42run.c to the simulated core (built with Verilator).
#include "Vq42_core.h"
#include "verilated.h"
static Vq42_core *c;
static void tick() { c->clk = 0; c->eval(); c->clk = 1; c->eval(); }
extern "C" {
uint32_t rd(unsigned r) { c->raddr = r; tick(); tick(); c->eval(); return c->rdata; }
void wr(unsigned r, uint32_t v) { c->wr = 1; c->waddr = r; c->wdata = v; tick(); c->wr = 0; tick(); }
int open_core(void) {
    c = new Vq42_core; c->rst = 1; c->wr = 0; c->key_one = c->key_many = 0;
    for (int i = 0; i < 8; i++) tick();
    c->rst = 0; tick(); tick(); return 0;
}
}
double sc_time_stamp() { return 0; }
