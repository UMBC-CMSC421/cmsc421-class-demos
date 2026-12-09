/* Question F: time one 4 KB read(), then the same read again. */
#include <fcntl.h>
#include <stdio.h>
#include <time.h>     /* clock_gettime() */
#include <unistd.h>

/* microseconds between two timestamps */
static double usec(struct timespec a, struct timespec b)
{
    return (b.tv_sec - a.tv_sec) * 1e6 + (b.tv_nsec - a.tv_nsec) / 1e3;
}

int main(int argc, char *argv[])
{
    char buf[4096];
    struct timespec t0, t1, t2;
    off_t where = 200L * 1024 * 1024;        /* 200 MB into the file */

    if (argc != 2) {                         /* needs one file name */
        fprintf(stderr, "usage: %s FILE\n", argv[0]);
        return 1;
    }

    int fd = open(argv[1], O_RDONLY);
    lseek(fd, where, SEEK_SET);
    clock_gettime(CLOCK_MONOTONIC, &t0);
    read(fd, buf, sizeof buf);               /* first read: cache is cold */
    clock_gettime(CLOCK_MONOTONIC, &t1);

    lseek(fd, where, SEEK_SET);              /* same 4 KB again */
    read(fd, buf, sizeof buf);               /* second read: page is cached */
    clock_gettime(CLOCK_MONOTONIC, &t2);

    printf("cold read: %.1f us\n", usec(t0, t1));
    printf("warm read: %.1f us\n", usec(t1, t2));
    close(fd);
    return 0;
}
