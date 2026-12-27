// Press the buttons on the simulated core: LEDs and displays must agree afterwards.
#include "Vq42_core.h"
#include "verilated.h"
#include <cstdio>
double sc_time_stamp() { return 0; }
int main() {
    Vq42_core c; auto tick = [&] { c.clk = 0; c.eval(); c.clk = 1; c.eval(); };
    auto idle = [&] { do tick(); while (c.busy); tick(); };
    c.rst = 1; for (int i = 0; i < 8; i++) tick(); c.rst = 0; tick(); tick(); idle();
    int bad = 0, seen[2][4] = {};
    for (int i = 0; i < 100; i++) {
        int many = i & 1;
        (many ? c.key_many : c.key_one) = 1; tick(); c.key_one = c.key_many = 0; idle();
        bad += c.leds != (c.display & 0x3ff); seen[many][c.leds & 3]++;
    }
    for (int m = 0; m < 2; m++) printf("KEY%d: 00:%d 01:%d 10:%d 11:%d\n", m, seen[m][0], seen[m][1], seen[m][2], seen[m][3]);
    printf("LEDs differ from display: %d of 100\n", bad);
    return bad;
}
