CFLAGS = -Wall -Wextra -pedantic -std=c11

all: config test_network test_raft test_state_machine test_storage

config: src/config.c include/config.h
	gcc $(CFLAGS) -o $@ $<

test_network: src/network.c include/network.h
	gcc $(CFLAGS) -o $@ $<

test_raft: src/raft.c include/raft.h
	gcc $(CFLAGS) -o $@ $<

test_state_machine: src/state_machine.c include/state_machine.h
	gcc $(CFLAGS) -o $@ $<

test_storage: src/storage.c include/storage.h
	gcc $(CFLAGS) -o $@ $<

run_tests: test_network test_raft test_state_machine test_storage
	./test_network && ./test_raft && ./test_state_machine && ./test_storage

.PHONY: clean

clean:
	rm -f src/config src/test_network src/test_raft src/test_state_machine src/test_storage
