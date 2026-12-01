/* Program 79: Perfect Number
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 28, i, sum = 0;
    for (i = 1; i < n; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    if (sum == n) {
        printf("%d is a Perfect Number\n", n);
    } else {
        printf("%d is not a Perfect Number\n", n);
    }
    return 0;
}
