//Activity 3: write through a duplicated descriptor and through a second open().
#include <fcntl.h>     //open()
#include <stdio.h>     //printf()
#include <unistd.h>    //write(), dup(), lseek(), getpid(), sleep()

int main(void)
{
    //Create out.txt, or empty it if it already exists.
    int fd = open("out.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    int fd2 = dup(fd);                   //a second descriptor for the same open file

    write(fd, "AAAA", 4);                //four bytes through fd
    write(fd2, "BB", 2);                 //two bytes through fd2

    int fd3 = open("out.txt", O_WRONLY); //open the same file a second time
    write(fd3, "cc", 2);                 //two bytes through fd3

    //lseek(fd, 0, SEEK_CUR) moves nowhere and returns the current offset.
    printf("fd  %d offset %ld\n", fd,  (long)lseek(fd,  0, SEEK_CUR));
    printf("fd2 %d offset %ld\n", fd2, (long)lseek(fd2, 0, SEEK_CUR));
    printf("fd3 %d offset %ld\n", fd3, (long)lseek(fd3, 0, SEEK_CUR));
    printf("pid %d, paused\n", getpid());
    fflush(stdout);                      //show the lines now, before the pause
    sleep(120);                          //inspect /proc in another terminal while this sleeps
    return 0;
}
