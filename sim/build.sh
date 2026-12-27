#!/usr/bin/env bash
# Build sim/q42sim: the same command program as on the board, on a simulated core.
set -euo pipefail
cd "$(dirname "$0")/.."
docker image inspect q42-sim >/dev/null 2>&1 || docker build -q -t q42-sim sim >/dev/null
docker run --rm -u "$(id -u):$(id -g)" -v "$PWD":/w -w /w/fpga q42-sim bash -c '
  set -e
  gcc -O2 -DSIM -c ../sw/q42run.c -o ../sim/q42run.o
  verilator --cc --exe --build -O3 -Wno-fatal -Wno-WIDTH -Wno-MULTIDRIVEN --top-module q42_core -DVERILATOR_SIM \
    -CFLAGS "-O2" -Mdir ../sim/obj -o ../q42sim q42_core.v q42_noise.v ../sim/sim_main.cpp /w/sim/q42run.o'
echo "sim/q42sim"
