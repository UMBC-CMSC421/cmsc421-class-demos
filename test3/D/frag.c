/* Question D part 3: build appended.bin 4 KB at a time. Each pass appends
   one block, writes one block to a separate new file, and forces both to disk. */
#include <fcntl.h>
#include <stdio.h>    /* snprintf() */
#include <string.h>
#include <unistd.h>

int main(void)
{
    char buf[4096], name[32];
    memset(buf, 'X', sizeof buf);
    for (int i = 0; i < 1280; i++) {                 /* 1280 x 4 KB = 5 MB */
        int fd = open("appended.bin", O_WRONLY | O_CREAT | O_APPEND, 0644);
        write(fd, buf, sizeof buf);                  /* append 4 KB */
        fsync(fd);                                   /* force it to disk now */
        close(fd);

        snprintf(name, sizeof name, "other_%d.txt", i);
        int o = open(name, O_WRONLY | O_CREAT | O_TRUNC, 0644);
        write(o, buf, sizeof buf);                   /* 4 KB to a separate file */
        fsync(o);
        close(o);
    }
    return 0;
}
