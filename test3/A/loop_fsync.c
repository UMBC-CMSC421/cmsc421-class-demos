/* Question A3: append 1000 blocks, calling fsync() after each write. */
#include <fcntl.h>
#include <string.h>
#include <unistd.h>

int main(void)
{
    char buf[4096];
    memset(buf, 'X', 4096);
    for (int i = 0; i < 1000; i++) {
        int fd = open("log.txt", O_WRONLY | O_APPEND);
        write(fd, buf, 4096);
        fsync(fd);                                  /* wait for this write to be synchronized */
        close(fd);
    }
    return 0;
}
