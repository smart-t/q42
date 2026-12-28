# q42: a small quantum processor in the FPGA

Runs Qiskit circuits of up to 16 qubits on the DE1-SoC. The FPGA stores all 2^n amplitudes,
applies each gate, and measures with random bits from ring oscillators.

## Setup

Needed: a DE1-SoC with Linux on the ARM, reachable as `ssh fpga` (root), Quartus Prime Lite 25.1 in
`~/intelFPGA_lite/25.1std` (or set `QUARTUS_BIN`), Docker for the ARM compiler and the simulator, and `uv`.

    uv venv --python 3.12 .venv
    uv pip install --python .venv/bin/python -r python/requirements.txt

Without a board, `./build.sh sim` and the `sim` option below are enough.

## Use

    ./build.sh deploy                     # build, load the FPGA, copy the ARM program (about a minute)
    ./build.sh load                       # only load the FPGA; lost when the power goes off
    ./build.sh flash                      # write it to the flash chip, so the board starts with q42
    cd python
    ../.venv/bin/python bell.py           # Bell state and entanglement test
    ../.venv/bin/python grover.py 10 777  # search 777 among 1,024 numbers
    ../.venv/bin/python test_core.py board  # compare with exact results

Add `sim` to `bell.py`, `grover.py` and `solve.py` to run on a simulated core (`./build.sh sim` first).

`flash` overwrites what the board loads at power-on. Save that first, and restore it with the second line
(FPGA is device 2 in the JTAG chain, `quartus_pgm` is in Quartus' `bin`):

    quartus_pgm -m jtag -o "ei;backup/flash-original-EPCS128.jic;EPCS128@2"
    quartus_pgm -m jtag -o "pvi;backup/flash-original-EPCS128.jic@2"

On the board: **KEY0** measures once, **KEY1** measures many times. The displays show
the most frequent outcome in hex and the LEDs show the same outcome in bits (LEDR0 = qubit 0). After loading, the
board holds a Bell state, without needing the PC. Press KEY0: both LEDs on, or both off.
The displays are only correct up to 10 qubits; Qiskit's counts always are.

- `fpga/q42_core.v` processor, `q42_noise.v` randomness, `axi_bus.v` ARM link, `q42_top.v` board
- `sw/q42run.c` program on the ARM; Qiskit starts it over ssh, so no network port is opened
- `python/q42.py` Qiskit backend (`Q42Backend`)

Limits: measurements only at the end of a circuit; no noise model. The random bits passed simple
checks (`noise_test.py`), but this is not a certified random generator.

## Grey is Odd puzzles

    ../.venv/bin/python make_puzzle.py 4 3 > ../puzzles/grey-4x4.json   # size 4, seed 3
    ../.venv/bin/python draw.py ../puzzles/grey-4x4.json ../puzzles/grey-4x4.png
    ../.venv/bin/python solve.py ../puzzles/grey-4x4.json               # solves it on the FPGA and prints the solution
    ../.venv/bin/python solve.py ../puzzles/grey-4x4.json --hide        # the same, without the solution

The PC uses the odd/even part of the row and column counts to reduce 16 cells to 9 choices. The FPGA
searches those 512 candidates and checks the counts and regions itself (`greyodd.py`).

`puzzles/grey-5x5.json` (size 5, seed 16) is a larger sample. For 5x5 the PC also solves the odd/even rules
of the regions, because otherwise the puzzle does not fit in 16 qubits: 25 cells become 7 to 10 choices.
The FPGA then checks the row and column counts.

## License

MIT, see [LICENSE](LICENSE).
