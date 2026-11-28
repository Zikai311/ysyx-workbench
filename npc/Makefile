.DEFAULT_GOAL := all

TOP := led
OBJ_DIR := obj_dir

VSRC := vsrc/led.v
CSRC := csrc/led.cpp

TARGET := $(OBJ_DIR)/V$(TOP)

.PHONY: all sim clean

all: $(TARGET)

$(TARGET): $(VSRC) $(CSRC) Makefile
	verilator --cc --exe --build -j 0 -Wall --trace-fst\
		--top-module $(TOP) \
		--Mdir $(OBJ_DIR) \
		$(CSRC) $(VSRC)

sim: $(TARGET)
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	./$(TARGET)

clean:
	rm -rf $(OBJ_DIR)

include ../Makefile
