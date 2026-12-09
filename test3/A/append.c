/* Question A: add 4096 X's to the end of log.txt. */
#include <fcntl.h>    /* open() and the O_ flags */
#include <string.h>   /* memset() */
#include <unistd.h>   /* write(), close() */

int main(void)
{
    int fd = open("log.txt", O_WRONLY | O_APPEND);  /* append to the existing file */
    char buf[4096];                                 /* one 4 KiB block */
    memset(buf, 'X', 4096);                         /* fill it with 'X' */
    write(fd, buf, 4096);                           /* append the block */
    close(fd);                                      /* release the descriptor */
    return 0;
}
