/* Program 64: Sum Of N Numbers
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 100, i, sum = 0;
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
