/* Program 66: Sum Of Odd Numbers
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 39, i, sum = 0;
    for (i = 1; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
