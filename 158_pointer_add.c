/* Program 158: Pointer Add
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 35, b = 65;
    int *p = &a, *q = &b;
    printf("Sum = %d\n", *p + *q);
    return 0;
}
