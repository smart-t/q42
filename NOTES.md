# q42: quantum emulator on the DE1-SoC, findings before building (2026-12-27)

Update: option A was chosen and built the same day, see README.md. The sizing below is from before the build;
the built version has 1 lane at 50 MHz, not 8 lanes at 100 MHz.

## Checked on this machine and board
- Board answers on `ssh fpga` and on JTAG (1 = ARM, 2 = FPGA). Quartus 25.1std is in ~/intelFPGA_lite.
- Board Linux: kernel 3.12, glibc 2.15, BusyBox, 1 GB RAM, no Python.
- FPGA (fitter reports): 32,070 ALMs, 397 M10K RAM blocks, 87 DSP blocks.
- Earlier builds take well under a minute; a fuller design will take longer.
- Reusable: the ARM-FPGA register bridge (`hps_fpga_regs`), cross-compiler Docker image, build/deploy script.

## Qiskit
- Qiskit 2.x refuses 32-bit platforms; the board's Cortex-A9 is 32-bit.
  https://quantum.cloud.ibm.com/docs/en/guides/install-qiskit
- Last ARMv7 build found: 1.2.4 on piwheels. It would need a new SD card image with a modern Linux and Python. Not tried.
- Qiskit 2.6.3 and Aer 0.18.4 install and run on this PC. A custom `BackendV2` is the documented way to add a device.
  https://quantum.cloud.ibm.com/docs/en/guides/custom-backend

## State-vector sizing (calculated)
- 16 qubits = 65,536 complex amplitudes; at 2 x 18 bits that is 256 of 397 M10K blocks. 17 qubits does not fit at this precision.
- 8 parallel lanes need about 64 of 87 DSP blocks (16 multiplies per lane, 2 per DSP).
- PC model with 18-bit numbers (16 fraction bits): fidelity 0.9996 or better on 16-qubit QFT, 16-qubit random circuit, 8- and 10-qubit Grover.
- Estimated FPGA time at 100 MHz is 12-25 ms for the 16-qubit circuits; Aer on this PC took 16-24 ms. No speed advantage to expect.

## Randomness
- Published ring-oscillator random generator on Cyclone V: 230 ALMs, 12.5 Mbit/s.
  https://lirias.kuleuven.be/bitstream/123456789/630259/2/TIVCOTRNGFF.pdf
- p-bits on FPGA: https://arxiv.org/abs/1712.04166
- PC model of 10 p-bits on a 22-edge max-cut: the four most frequent answers were all optimal (17 edges).

## Odd-is-grey puzzle on option A (paper study)
Assumes a 4x4 sudoku (digits 1-4) where grey cells are odd. Toon has not confirmed that this is the puzzle.

- **If grey = odd and white = even:** each blank cell needs 1 qubit. Clues are checked directly on the answer qubits, and two blanks that must differ cost 1 check qubit.
  Random search found a puzzle with 10 blanks, 6 clues and one solution in 14 qubits (10 answer + 4 check). Grover needs 25 steps; calculated success chance 99.95% per run.
- **If white cells may hold any digit:** a white blank needs 2 qubits, and clue checks cost qubits too. Best found: 6 blanks in 14 qubits.
- An empty grid does not work: it needs 16 answer + 16 to 24 check qubits, and has 4 or 16 solutions in the patterns tried.
- These are the best cases found by random search, not proven maximums. The counts assume the FPGA has a built-in multi-controlled phase gate, which needs no helper qubits.
- 10 blanks is only 1,024 combinations, so this is a demonstration, not a speed gain.
