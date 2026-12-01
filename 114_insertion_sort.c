/* Program 114: Insertion Sort
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {9, 5, 1, 4, 3, 7}, i, j, key;
    for (i = 1; i < 6; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
    for (i = 0; i < 6; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
