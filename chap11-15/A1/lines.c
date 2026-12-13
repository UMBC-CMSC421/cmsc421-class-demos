//Activity 1: print five lines with printf().
//Run it with output to the terminal, then with output to a file,
//and count the write() system calls each time.
#include <stdio.h>    //printf()

int main(void)
{
    for (int i = 1; i <= 5; i++) {      //repeat five times
        printf("line %d\n", i);         //printf() puts the text in a C library buffer
    }
    return 0;                           //returning from main() flushes the buffer
}
