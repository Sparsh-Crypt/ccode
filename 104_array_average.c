/* Program 104: Array Average
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[5] = {55, 68, 72, 81, 90}, i, sum = 0;
    for (i = 0; i < 5; i++) {
        sum += a[i];
    }
    printf("Average = %.2f\n", sum / 5.0);
    return 0;
}
