#!/usr/bin/env bash
# Build and deploy the q42 quantum processor.
#   ./build.sh            build FPGA (.sof) and ARM program (q42run)
#   ./build.sh deploy     build, load the FPGA over JTAG, copy q42run to the board
#   ./build.sh load       only load the FPGA (after a board power cycle)
#   ./build.sh sw         rebuild and copy only the ARM program
#   ./build.sh sim        build the simulator (sim/q42sim)
set -euo pipefail
cd "$(dirname "$0")"
QBIN="${QUARTUS_BIN:-$HOME/intelFPGA_lite/25.1std/quartus/bin}"
BOARD="${BOARD:-fpga}"

build_fpga() {
  (cd fpga && "$QBIN/quartus_sh" --flow compile q42 > build.log 2>&1) \
    || { grep -E "^Error" fpga/build.log; exit 1; }
  echo "FPGA: fpga/output_files/q42.sof"
}
build_sw() {
  docker image inspect de1soc-cross >/dev/null 2>&1 \
    || docker build -q -t de1soc-cross -f sw/Dockerfile.cross sw >/dev/null
  docker run --rm -u "$(id -u):$(id -g)" -v "$PWD/sw":/src de1soc-cross \
    make -s CC=arm-linux-gnueabihf-gcc
  echo "ARM:  sw/q42run"
}
load_fpga() {
  # DE1-SoC JTAG chain: 1 = HPS (ARM), 2 = FPGA
  "$QBIN/quartus_pgm" -m jtag -o "p;fpga/output_files/q42.sof@2" | grep -E "succeeded|Error"
}
copy_sw() {
  ssh "$BOARD" mkdir -p /home/root/q42
  scp -q sw/q42run "$BOARD":/home/root/q42/
  echo id | ssh "$BOARD" /home/root/q42/q42run
}

case "${1:-}" in
  "")      build_fpga; build_sw ;;
  deploy)  build_fpga; build_sw; load_fpga; copy_sw ;;
  load)    load_fpga ;;
  sw)      build_sw; copy_sw ;;
  sim)     sim/build.sh ;;
  *)       echo "usage: $0 [deploy|load|sw|sim]"; exit 2 ;;
esac
