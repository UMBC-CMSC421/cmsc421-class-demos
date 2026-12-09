/* Question D3: grow appended.bin one block at a time.
   Write a separate file between appends and call fsync() on both files. */
#include <fcntl.h>
#include <stdio.h>    /* snprintf() */
#include <string.h>
#include <unistd.h>

int main(void)
{
    char buf[4096], name[32];
    memset(buf, 'X', sizeof buf);
    for (int i = 0; i < 1280; i++) {                 /* 1280 blocks of 4 KiB make 5 MiB */
        int fd = open("appended.bin", O_WRONLY | O_CREAT | O_APPEND, 0644);
        write(fd, buf, sizeof buf);                  /* add one block to appended.bin */
        fsync(fd);                                   /* wait for this write to be synchronized */
        close(fd);

        snprintf(name, sizeof name, "other_%d.txt", i);
        int o = open(name, O_WRONLY | O_CREAT | O_TRUNC, 0644);
        write(o, buf, sizeof buf);                   /* put one block in the other file */
        fsync(o);
        close(o);
    }
    return 0;
}
