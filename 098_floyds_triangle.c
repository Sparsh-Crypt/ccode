/* Program 98: Floyds Triangle
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int i, j, n = 1;
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", n++);
        }
        printf("\n");
    }
    return 0;
}
