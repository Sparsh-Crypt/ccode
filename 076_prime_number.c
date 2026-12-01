/* Program 76: Prime Number
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 29, i, prime = n > 1;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            prime = 0;
            break;
        }
    }
    if (prime) {
        printf("%d is Prime\n", n);
    } else {
        printf("%d is not Prime\n", n);
    }
    return 0;
}
