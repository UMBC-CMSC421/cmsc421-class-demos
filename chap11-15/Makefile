# Builds the Chapters 11 to 15 practice programs. Run make in this folder.
CC = gcc
CFLAGS = -Wall -Wextra

PROGS = A1/lines A3/dupwrite

all: $(PROGS)

%: %.c
	$(CC) $(CFLAGS) -o $@ $<

# Removes the programs and the files the activities create.
clean:
	rm -f $(PROGS) A1/out.txt A1/*.bin A3/*.txt
	rm -rf A2 A4 A5

.PHONY: all clean
