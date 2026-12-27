# q42: a small quantum processor in the FPGA

Runs Qiskit circuits of up to 16 qubits on the DE1-SoC. The FPGA stores all 2^n amplitudes,
applies each gate, and measures with random bits from ring oscillators.

    ./build.sh deploy                     # build, load the FPGA, copy the ARM program (about a minute)
    ./build.sh load                       # after a power cycle: load the FPGA again
    cd python
    ../.venv/bin/python bell.py           # Bell state and entanglement test
    ../.venv/bin/python grover.py 10 777  # search 777 among 1,024 numbers
    ../.venv/bin/python test_core.py board  # compare with exact results

Add `sim` to `bell.py` and `grover.py` to run on a simulated core (`./build.sh sim` first).

On the board: **KEY0** measures once, **KEY1** measures many times. The displays show
the most frequent outcome in hex and the LEDs show the same outcome in bits (LEDR0 = qubit 0). After loading, the
board holds a Bell state, without needing the PC. Press KEY0: both LEDs on, or both off.
The displays are only correct up to 10 qubits; Qiskit's counts always are.

- `fpga/q42_core.v` processor, `q42_noise.v` randomness, `axi_bus.v` ARM link, `q42_top.v` board
- `sw/q42run.c` program on the ARM; Qiskit starts it over ssh, so no network port is opened
- `python/q42.py` Qiskit backend (`Q42Backend`)

Limits: measurements only at the end of a circuit; no noise model. The random bits passed simple
checks (`noise_test.py`), but this is not a certified random generator.
