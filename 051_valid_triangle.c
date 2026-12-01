/* Program 51: Valid Triangle
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 60, b = 70, c = 50;
    if (a > 0 && b > 0 && c > 0 && a + b + c == 180) {
        printf("Valid Triangle\n");
    } else {
        printf("Invalid Triangle\n");
    }
    return 0;
}
