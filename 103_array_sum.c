/* Program 103: Array Sum
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[5] = {12, 7, 25, 9, 16}, i, sum = 0;
    for (i = 0; i < 5; i++) {
        sum += a[i];
    }
    printf("Sum = %d\n", sum);
    return 0;
}
