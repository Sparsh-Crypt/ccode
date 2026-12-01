/* Program 148: Function Maximum
   Written by: Sparsh */

#include <stdio.h>

int maximum(int a, int b) {
    return a > b ? a : b;
}

int main(void) {
    printf("Maximum = %d\n", maximum(73, 49));
    return 0;
}
