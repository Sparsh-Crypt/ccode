/* Program 112: Bubble Sort
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {64, 34, 25, 12, 22, 11}, i, j, t;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5 - i; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    for (i = 0; i < 6; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
