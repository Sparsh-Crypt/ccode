/* Program 102: Array Reverse Print
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[5] = {3, 8, 1, 9, 4}, i;
    for (i = 4; i >= 0; i--) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
