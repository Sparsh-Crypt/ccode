/* Program 78: Factors Of Number
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 36, i;
    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
