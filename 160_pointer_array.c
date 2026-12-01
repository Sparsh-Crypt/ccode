/* Program 160: Pointer Array
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[5] = {5, 15, 25, 35, 45}, i;
    int *p = a;
    for (i = 0; i < 5; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");
    return 0;
}
