# Activity 3

Code for CMSC 421 Activity 3 v4. Build and run it on the course Debian 12 VM.
Use the student handout for the questions, commands, and evidence to submit.

## Before you begin

From your class-demos checkout:

```sh
git pull
cd test3
make
sudo apt install -y strace
df -h /
```

`make` must finish without errors or warnings. Check that at least 1 GB of disk
space is available. Run each program from its folder, following the handout.

## Files

```text
test3/
├── README.md
├── Makefile
├── .gitignore
├── A/
│   ├── append.c
│   ├── loop_nosync.c
│   └── loop_fsync.c
├── C/
│   └── fdshare.c
├── D/
│   └── frag.c
└── F/
    └── readtime.c
```

## Questions and programs

| Question | Folder | Program | What it does |
|---|---|---|---|
| A | `A` | `append` | Appends one 4 KiB block to `log.txt`. |
| A | `A` | `loop_nosync` | Appends 1000 blocks without calling `fsync()`. |
| A | `A` | `loop_fsync` | Appends 1000 blocks, calling `fsync()` after each write. |
| B | `B` | Shell commands | Creates and inspects names, links, and an open file. Create this folder as directed in the handout. |
| C | `C` | `fdshare` | Reads through the inherited descriptor and a second open, then pauses for 180 seconds. |
| D | `D` | `frag` | Grows `appended.bin` one block at a time, writing another file between appends. |
| E | `F` | `readtime` | Times two reads of the same 4 KiB block at offset 200 MiB. |

Question E uses folder `F`. There are five questions, A through E.

For C, use a second terminal to inspect `/proc` during the pause. Both parent
reads finish before the pause begins.

For E, follow the handout's cache-drop command before running `readtime`.
Each timing covers one `read()` and excludes the preceding `lseek()`.

## Cleanup

Save your evidence first. From `test3`, `make clean` removes the executables,
the generated data files, and folder `B` with its contents.
