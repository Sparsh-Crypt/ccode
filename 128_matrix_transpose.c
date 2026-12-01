/* Program 128: Matrix Transpose
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int m[2][3] = {{1, 2, 3}, {4, 5, 6}}, i, j;
    for (j = 0; j < 3; j++) {
        for (i = 0; i < 2; i++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
    return 0;
}
