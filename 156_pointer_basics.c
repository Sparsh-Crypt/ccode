/* Program 156: Pointer Basics
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int x = 50;
    int *p = &x;
    printf("Value = %d\nValue using pointer = %d\nAddress = %p\n", x, *p,
           (void *)p);
    return 0;
}
