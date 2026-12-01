/* Program 87: Decimal To Binary
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 25, bits[32], i = 0;
    while (n > 0) {
        bits[i++] = n % 2;
        n /= 2;
    }
    printf("Binary = ");
    while (i > 0) {
        printf("%d", bits[--i]);
    }
    printf("\n");
    return 0;
}
