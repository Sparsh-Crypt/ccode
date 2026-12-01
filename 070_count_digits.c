/* Program 70: Count Digits
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 987654, count = 0;
    do {
        count++;
        n /= 10;
    } while (n != 0);
    printf("Digits = %d\n", count);
    return 0;
}
