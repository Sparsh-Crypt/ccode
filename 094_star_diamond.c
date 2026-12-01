/* Program 94: Star Diamond
   Written by: Sparsh */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int i, j, n = 5;
    for (i = -(n - 1); i <= n - 1; i++) {
        int k = n - abs(i);
        for (j = 0; j < n - k; j++) {
            printf(" ");
        }
        for (j = 0; j < 2 * k - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
