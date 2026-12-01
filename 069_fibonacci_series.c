/* Program 69: Fibonacci Series
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 10, a = 0, b = 1, c, i;
    for (i = 0; i < n; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
    return 0;
}
