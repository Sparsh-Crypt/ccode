/* Program 108: Array Count Even Odd
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[8] = {4, 7, 10, 13, 18, 21, 24, 30}, i, even = 0, odd = 0;
    for (i = 0; i < 8; i++) {
        if (a[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    printf("Even = %d, Odd = %d\n", even, odd);
    return 0;
}
