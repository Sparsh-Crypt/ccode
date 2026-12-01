/* Program 115: Sort Descending
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[5] = {18, 42, 7, 33, 25}, i, j, t;
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 5; j++) {
            if (a[j] > a[i]) {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
