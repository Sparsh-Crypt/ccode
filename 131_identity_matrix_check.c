/* Program 131: Identity Matrix Check
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int m[3][3] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}}, i, j, ok = 1;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (m[i][j] != (i == j)) {
                ok = 0;
            }
        }
    }
    if (ok) {
        printf("Identity Matrix\n");
    } else {
        printf("Not an Identity Matrix\n");
    }
    return 0;
}
