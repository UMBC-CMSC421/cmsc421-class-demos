/* Question A3: append 1000 blocks without calling fsync(). */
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
        close(fd);
    }
    return 0;
}
