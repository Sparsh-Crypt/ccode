/* Program 80: Strong Number
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 145, t = n, sum = 0;
    while (t > 0) {
        int d = t % 10, f = 1, i;
        for (i = 1; i <= d; i++) {
            f *= i;
        }
        sum += f;
        t /= 10;
    }
    if (sum == n) {
        printf("%d is a Strong Number\n", n);
    } else {
        printf("%d is not a Strong Number\n", n);
    }
    return 0;
}
