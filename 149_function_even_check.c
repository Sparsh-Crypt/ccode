/* Program 149: Function Even Check
   Written by: Sparsh */

#include <stdio.h>

int isEven(int n) {
    return n % 2 == 0;
}

int main(void) {
    int n = 64;
    printf("%d is %s\n", n, isEven(n) ? "Even" : "Odd");
    return 0;
}
