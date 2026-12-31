CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O0 -g
BUILD := build

.PHONY: all clean ch01 ch02 ch03 ch05 ch07 ch08 ch09 ch10 ch11 ch12
all: ch02 ch03 ch05 ch07 ch08 ch09 ch10 ch11 ch12

$(BUILD):
	mkdir -p $(BUILD)

ch01:
	sh chapters/01-tour-of-computer-systems/inspect.sh
ch02: | $(BUILD)
	$(CC) $(CFLAGS) chapters/02-representing-information/bits.c -o $(BUILD)/ch02-bits
ch03: | $(BUILD)
	$(CC) $(CFLAGS) chapters/03-machine-level-programs/control.c -o $(BUILD)/ch03-control
ch05: | $(BUILD)
	$(CC) -std=c11 -Wall -Wextra -Wpedantic -O2 chapters/05-optimizing-performance/benchmark.c -o $(BUILD)/ch05-benchmark
ch07: | $(BUILD)
	$(CC) $(CFLAGS) chapters/07-linking/main.c chapters/07-linking/math_ops.c -o $(BUILD)/ch07-linking
ch08: | $(BUILD)
	$(CC) $(CFLAGS) chapters/08-exceptional-control-flow/fork_wait.c -o $(BUILD)/ch08-fork-wait
ch09: | $(BUILD)
	$(CC) $(CFLAGS) chapters/09-virtual-memory/address_space.c -o $(BUILD)/ch09-address-space
ch10: | $(BUILD)
	$(CC) $(CFLAGS) chapters/10-system-level-io/io_copy.c -o $(BUILD)/ch10-io-copy
ch11: | $(BUILD)
	$(CC) $(CFLAGS) chapters/11-network-programming/echo_server.c -o $(BUILD)/ch11-server
	$(CC) $(CFLAGS) chapters/11-network-programming/echo_client.c -o $(BUILD)/ch11-client
ch12: | $(BUILD)
	$(CC) $(CFLAGS) -pthread chapters/12-concurrent-programming/pthread_counter.c -o $(BUILD)/ch12-threads
clean:
	rm -rf $(BUILD)
