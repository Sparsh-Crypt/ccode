/* Program 167: Macro Function
   Written by: Sparsh */

#include <stdio.h>

#define SQUARE(x) ((x) * (x))

int main(void) {
    printf("Square = %d\n", SQUARE(11));
    return 0;
}
