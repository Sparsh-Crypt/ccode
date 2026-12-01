/* Program 150: Function Swap By Value
   Written by: Sparsh */

#include <stdio.h>

void swap(int a, int b) {
    int t = a;
    a = b;
    b = t;
    printf("Inside function: a = %d, b = %d\n", a, b);
}

int main(void) {
    int a = 3, b = 7;
    swap(a, b);
    printf("In main: a = %d, b = %d\n", a, b);
    return 0;
}
