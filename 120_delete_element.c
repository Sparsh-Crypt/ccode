/* Program 120: Delete Element
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {7, 14, 21, 99, 28, 35}, n = 6, pos = 3, i;
    for (i = pos; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
