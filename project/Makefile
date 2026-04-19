# Compilers
HOST_CXX = g++
RV_CXX = riscv64-unknown-elf-g++

# Flags
RV_FLAGS = -march=rv64gcv

# Output
HOST_OUT = build_host
RV_OUT = build_rv

# Files
TEST_SRC = tests/test_rvv_test.cpp	#This will be changed according to test file
RV_SRC = src/rvv_test.cpp		#This will be changed according to project file

# =========================
# Host test
# =========================
test:
	$(HOST_CXX) $(TEST_SRC) $(RV_SRC) \
	-I$(HOME)/gtest-install/include -pthread \
	-L$(HOME)/gtest-install/lib \
	-lgtest -lgtest_main \
	-o $(HOST_OUT)/test_startup	#This will be changed according to test file generated according to test file
	./$(HOST_OUT)/test_startup	#Same test file name as above one line

# =========================
# RISC-V build
# =========================
canny_rv:
	$(RV_CXX) $(RV_SRC) $(RV_FLAGS) -o $(RV_OUT)/rvv_test_startup.elf	#This will be changed according to elf file generated according to project file

# =========================
# Run on QEMU
# =========================
run:
	qemu-riscv64 ./$(RV_OUT)/rvv_test_startup.elf	#Same test file name as above in canny_rv section

# =========================
# Clean
# =========================
clean:
	rm -rf build_host/* build_rv/*
