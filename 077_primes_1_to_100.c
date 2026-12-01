/* Program 77: Primes 1 To 100
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n, i, prime;
    for (n = 2; n <= 100; n++) {
        prime = 1;
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                prime = 0;
                break;
            }
        }
        if (prime) {
            printf("%d ", n);
        }
    }
    printf("\n");
    return 0;
}
