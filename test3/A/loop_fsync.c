/* Question A part 5: the same 1000 appends, with one added line. */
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
        fsync(fd);                                  /* the added line */
        close(fd);
    }
    return 0;
}
