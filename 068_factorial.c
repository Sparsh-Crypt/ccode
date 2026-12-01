/* Program 68: Factorial
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 7, i;
    long f = 1;
    for (i = 1; i <= n; i++) {
        f *= i;
    }
    printf("Factorial = %ld\n", f);
    return 0;
}
