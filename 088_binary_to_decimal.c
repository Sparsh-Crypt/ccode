/* Program 88: Binary To Decimal
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    long b = 11011;
    int dec = 0, w = 1;
    while (b > 0) {
        dec += (b % 10) * w;
        w *= 2;
        b /= 10;
    }
    printf("Decimal = %d\n", dec);
    return 0;
}
