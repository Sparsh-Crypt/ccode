/* Program 157: Pointer Change Value
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int x = 10;
    int *p = &x;
    *p = 99;
    printf("x = %d\n", x);
    return 0;
}
