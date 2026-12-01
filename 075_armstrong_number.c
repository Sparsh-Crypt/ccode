/* Program 75: Armstrong Number
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 153, t = n, sum = 0, d;
    while (t > 0) {
        d = t % 10;
        sum += d * d * d;
        t /= 10;
    }
    if (sum == n) {
        printf("%d is an Armstrong Number\n", n);
    } else {
        printf("%d is not an Armstrong Number\n", n);
    }
    return 0;
}
