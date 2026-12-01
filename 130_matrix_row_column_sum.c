/* Program 130: Matrix Row Column Sum
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int m[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}, i, j;
    for (i = 0; i < 3; i++) {
        int row = 0, col = 0;
        for (j = 0; j < 3; j++) {
            row += m[i][j];
            col += m[j][i];
        }
        printf("Row %d = %d, Column %d = %d\n", i + 1, row, i + 1, col);
    }
    return 0;
}
