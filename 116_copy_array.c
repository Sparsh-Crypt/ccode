/* Program 116: Copy Array
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[5] = {2, 4, 6, 8, 10}, b[5], i;
    for (i = 0; i < 5; i++) {
        b[i] = a[i];
    }
    for (i = 0; i < 5; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");
    return 0;
}
