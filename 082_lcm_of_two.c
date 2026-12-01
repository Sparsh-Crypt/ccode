/* Program 82: Lcm Of Two
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 12, b = 18, max = a > b ? a : b;
    while (max % a != 0 || max % b != 0) {
        max++;
    }
    printf("LCM = %d\n", max);
    return 0;
}
