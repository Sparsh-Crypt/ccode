/* Program 38: Largest Of Three
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 45, b = 92, c = 61, max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    printf("Largest = %d\n", max);
    return 0;
}
