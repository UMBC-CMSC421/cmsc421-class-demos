# Builds every Test 3 program. Run make in this folder.
CC = gcc
CFLAGS = -Wall -Wextra

PROGS = A/append A/loop_nosync A/loop_fsync C/fdshare D/frag F/readtime

all: $(PROGS)

%: %.c
	$(CC) $(CFLAGS) -o $@ $<

# Removes the programs and the files the test commands create.
clean:
	rm -f $(PROGS) A/log.txt C/data.txt D/one.bin D/appended.bin D/other_*.txt F/big.bin
	rm -rf B

.PHONY: all clean
