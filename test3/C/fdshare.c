/* Question C: read from the inherited descriptor, then open the file again. */
#include <fcntl.h>     /* open() */
#include <stdio.h>     /* printf() */
#include <stdlib.h>    /* exit() */
#include <sys/wait.h>  /* wait() */
#include <unistd.h>    /* read(), fork(), getpid(), sleep() */

int main(void)
{
    int fd = open("data.txt", O_RDONLY);
    char buf[4];
    read(fd, buf, 3);                       /* read three bytes before fork() */
    if (fork() == 0) {                      /* only the child runs this block */
        read(fd, buf, 3);
        buf[3] = '\0';
        printf("child: %s\n", buf);
        exit(0);
    }
    wait(NULL);                             /* wait until the child finishes */
    read(fd, buf, 3);                       /* read three more bytes using fd */
    buf[3] = '\0';
    printf("parent fd: %s\n", buf);
    int fd2 = open("data.txt", O_RDONLY);   /* open the same file again */
    read(fd2, buf, 3);                      /* read three bytes using fd2 */
    buf[3] = '\0';
    printf("parent fd2: %s\n", buf);
    printf("parent pid %d, paused\n", getpid());
    fflush(stdout);
    sleep(180);                             /* check /proc in another terminal while this sleeps */
    return 0;
}
