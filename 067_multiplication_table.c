/* Program 67: Multiplication Table
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 13, i;
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}
