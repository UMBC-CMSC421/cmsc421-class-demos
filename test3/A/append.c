/* Question A: append one 4 KB block of 'X' to log.txt. */
#include <fcntl.h>    /* open() and the O_ flags */
#include <string.h>   /* memset() */
#include <unistd.h>   /* write(), close() */

int main(void)
{
    int fd = open("log.txt", O_WRONLY | O_APPEND);  /* open for writing at the end */
    char buf[4096];                                 /* one 4 KB block */
    memset(buf, 'X', 4096);                         /* fill it with 'X' */
    write(fd, buf, 4096);                           /* append the block */
    close(fd);                                      /* release the descriptor */
    return 0;
}
