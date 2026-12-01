/* Program 117: Merge Arrays
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[3] = {1, 2, 3}, b[4] = {4, 5, 6, 7}, c[7], i;
    for (i = 0; i < 3; i++) {
        c[i] = a[i];
    }
    for (i = 0; i < 4; i++) {
        c[3 + i] = b[i];
    }
    for (i = 0; i < 7; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");
    return 0;
}
