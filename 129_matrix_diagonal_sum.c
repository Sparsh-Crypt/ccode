/* Program 129: Matrix Diagonal Sum
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int m[3][3] = {{2, 4, 6}, {8, 10, 12}, {14, 16, 18}}, i, sum = 0;
    for (i = 0; i < 3; i++) {
        sum += m[i][i];
    }
    printf("Diagonal Sum = %d\n", sum);
    return 0;
}
