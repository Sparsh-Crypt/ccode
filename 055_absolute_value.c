/* Program 55: Absolute Value
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = -25;
    if (n < 0) {
        n = -n;
    }
    printf("Absolute value = %d\n", n);
    return 0;
}
