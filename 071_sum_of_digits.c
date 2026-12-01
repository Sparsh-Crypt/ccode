/* Program 71: Sum Of Digits
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 45872, sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    printf("Sum of digits = %d\n", sum);
    return 0;
}
