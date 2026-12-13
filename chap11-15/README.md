# Chapters 11 to 15 Practice

Code for the Chapters 13 to 15 practice activities. Build and run it on the
course Debian 12 VM. Use the activity sheets for the questions and commands.

## Before you begin

From your class-demos checkout:

```sh
git pull
cp -R chap11-15 ~/chap11-15
cd ~/chap11-15
make
```

`make` must finish without errors or warnings. Start every activity from
`~/chap11-15`.

## Files

```text
chap11-15/
├── README.md
├── Makefile
├── .gitignore
├── A1/
│   └── lines.c
└── A3/
    └── dupwrite.c
```

## Activities and programs

| Activity | Folder | Program | What it does |
|---|---|---|---|
| 1: Buffers, the Page Cache, and fsync() | `A1` | `lines` | Prints five lines with `printf()`. |
| 2: Names, Inodes, and Link Counts | `A2` | Shell commands | Create this folder as directed in the activity. |
| 3: Descriptors, Open Files, and Offsets | `A3` | `dupwrite` | Writes through `fd`, a `dup()` of it, and a second `open()`, then pauses for 120 seconds. |
| 4: Extents, Holes, and Locating a Byte | `A4` | Shell commands | Create this folder as directed in the activity. |
| 5: Following Reads and Writes to the Device | `A5` | Shell commands | Create this folder as directed in the activity. |

For Activity 3, use a second terminal to inspect `/proc` during the pause.

## Cleanup

From `~/chap11-15`, `make clean` removes the programs, the files the
activities create, and folders `A2`, `A4`, and `A5`.
