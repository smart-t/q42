# Cross-compile q42run for the DE1-SoC ARM (Cortex-A9, hard-float).
# Static so it does not depend on the board's old glibc 2.15.
CC      ?= arm-linux-gnueabihf-gcc
CFLAGS  ?= -O2 -std=gnu99 -Wall -Wextra -march=armv7-a -mfpu=neon -mfloat-abi=hard
LDFLAGS ?= -static

q42run: q42run.c
	$(CC) $(CFLAGS) -o $@ $< $(LDFLAGS)

clean:
	rm -f q42run
