/* Question C: shared and separate file offsets. */
#include <fcntl.h>     /* open() */
#include <stdio.h>     /* printf() */
#include <stdlib.h>    /* exit() */
#include <sys/wait.h>  /* wait() */
#include <unistd.h>    /* read(), fork(), getpid(), sleep() */

int main(void)
{
    int fd = open("data.txt", O_RDONLY);
    char buf[4];
    read(fd, buf, 3);                       /* parent reads first */
    if (fork() == 0) {                      /* child process */
        read(fd, buf, 3);
        buf[3] = '\0';
        printf("child: %s\n", buf);
        exit(0);
    }
    wait(NULL);                             /* parent waits for the child */
    int fd2 = open("data.txt", O_RDONLY);   /* a second, separate open */
    printf("parent pid %d, paused\n", getpid());
    fflush(stdout);
    sleep(180);                             /* inspect /proc now */
    read(fd, buf, 3);  buf[3] = '\0';  printf("parent fd: %s\n", buf);
    read(fd2, buf, 3); buf[3] = '\0';  printf("parent fd2: %s\n", buf);
    return 0;
}
