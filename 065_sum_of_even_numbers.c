/* Program 65: Sum Of Even Numbers
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 40, i, sum = 0;
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
