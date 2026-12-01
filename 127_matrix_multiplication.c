/* Program 127: Matrix Multiplication
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[2][2] = {{1, 2}, {3, 4}}, b[2][2] = {{2, 0}, {1, 2}}, i, j, k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            int sum = 0;
            for (k = 0; k < 2; k++) {
                sum += a[i][k] * b[k][j];
            }
            printf("%d ", sum);
        }
        printf("\n");
    }
    return 0;
}
