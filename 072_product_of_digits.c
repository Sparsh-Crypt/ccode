/* Program 72: Product Of Digits
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 2345, p = 1;
    while (n > 0) {
        p *= n % 10;
        n /= 10;
    }
    printf("Product of digits = %d\n", p);
    return 0;
}
