/* Program 118: Reverse Array In Place
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {1, 2, 3, 4, 5, 6}, i, t;
    for (i = 0; i < 3; i++) {
        t = a[i];
        a[i] = a[5 - i];
        a[5 - i] = t;
    }
    for (i = 0; i < 6; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
