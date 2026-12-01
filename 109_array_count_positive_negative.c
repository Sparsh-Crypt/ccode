/* Program 109: Array Count Positive Negative
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[7] = {-5, 12, -9, 0, 8, -1, 6}, i, p = 0, n = 0;
    for (i = 0; i < 7; i++) {
        if (a[i] > 0) {
            p++;
        } else if (a[i] < 0) {
            n++;
        }
    }
    printf("Positive = %d, Negative = %d\n", p, n);
    return 0;
}
