/* Program 123: Unique Elements
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[8] = {4, 6, 4, 9, 6, 1, 4, 3}, i, j;
    for (i = 0; i < 8; i++) {
        int count = 0;
        for (j = 0; j < 8; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }
        if (count == 1) {
            printf("%d ", a[i]);
        }
    }
    printf("\n");
    return 0;
}
