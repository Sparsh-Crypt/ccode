/* Program 100: Pascals Triangle
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int i, j;
    for (i = 0; i < 5; i++) {
        int v = 1;
        for (j = 0; j <= i; j++) {
            printf("%d ", v);
            v = v * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}
