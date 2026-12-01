/* Program 86: Sum Of Squares
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 10, i, sum = 0;
    for (i = 1; i <= n; i++) {
        sum += i * i;
    }
    printf("Sum of squares = %d\n", sum);
    return 0;
}
