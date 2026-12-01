/* Program 159: Pointer Swap
   Written by: Sparsh */

#include <stdio.h>

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main(void) {
    int x = 8, y = 16;
    swap(&x, &y);
    printf("x = %d, y = %d\n", x, y);
    return 0;
}
