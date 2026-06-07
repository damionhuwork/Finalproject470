# Makefile — EE 470 RISC-V + SIMD Project
# Usage:
#   make          — compile and run full testbench
#   make waves    — open waveform in GTKWave
#   make clean    — remove build artifacts

SIM = obj_dir/Vtb_core

all: run

compile:
	verilator --sv --cc tb_core.sv --top-module tb_core --trace --binary

run: compile
	$(SIM)

waves: run
	gtkwave wave.vcd &

# Run the isolated unit tests too
test_vec_regfile:
	verilator --sv --cc tb_vec_regfile.sv --top-module tb_vec_regfile --binary
	obj_dir/Vtb_vec_regfile

test_simd_alu:
	verilator --sv --cc tb_simd_alu.sv --top-module tb_simd_alu --binary
	obj_dir/Vtb_simd_alu

clean:
	rm -rf obj_dir wave.vcd
