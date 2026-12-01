/* Program 83: Power Of Number
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int base = 3, exp = 5, i, result = 1;
    for (i = 0; i < exp; i++) {
        result *= base;
    }
    printf("Result = %d\n", result);
    return 0;
}
