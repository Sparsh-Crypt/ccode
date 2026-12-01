/* Program 126: Matrix Subtraction
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[2][2] = {{9, 8}, {7, 6}}, b[2][2] = {{1, 2}, {3, 4}}, i, j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", a[i][j] - b[i][j]);
        }
        printf("\n");
    }
    return 0;
}
