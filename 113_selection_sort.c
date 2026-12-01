/* Program 113: Selection Sort
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {29, 10, 14, 37, 13, 5}, i, j, m, t;
    for (i = 0; i < 5; i++) {
        m = i;
        for (j = i + 1; j < 6; j++) {
            if (a[j] < a[m]) {
                m = j;
            }
        }
        t = a[i];
        a[i] = a[m];
        a[m] = t;
    }
    for (i = 0; i < 6; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
