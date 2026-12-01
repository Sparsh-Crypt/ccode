/* Program 81: Gcd Of Two
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 48, b = 18, t;
    while (b != 0) {
        t = b;
        b = a % b;
        a = t;
    }
    printf("GCD = %d\n", a);
    return 0;
}
