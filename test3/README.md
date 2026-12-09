# Test 3

All Test 3 code is here. Build and run it on the course VM.

## Before you open the test

    git pull
    cd test3
    make
    sudo apt install -y strace
    df -h /

`make` must finish with no errors. `df` must show at least 1 GB available.

## Programs

| Folder | Program | What it does |
|---|---|---|
| A | `append` | appends one 4 KB block to `log.txt` |
| A | `loop_nosync` | appends 4 KB to `log.txt` 1000 times |
| A | `loop_fsync` | the same, with `fsync()` after each write |
| C | `fdshare` | reads `data.txt` through a shared and a separate descriptor, then pauses 180 seconds |
| D | `frag` | builds `appended.bin` 4 KB at a time, with `fsync()` |
| F | `readtime` | times a cold and a warm 4 KB `read()` |

Questions B, E, and G use only commands from the test.

`make clean` removes the programs and the files they create.
