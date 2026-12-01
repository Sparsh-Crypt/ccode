/* Program 39: Smallest Of Three
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 45, b = 12, c = 61, min = a;
    if (b < min) {
        min = b;
    }
    if (c < min) {
        min = c;
    }
    printf("Smallest = %d\n", min);
    return 0;
}
