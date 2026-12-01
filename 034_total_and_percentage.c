/* Program 34: Total And Percentage
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int m1 = 78, m2 = 85, m3 = 90, m4 = 67, m5 = 88;
    int total = m1 + m2 + m3 + m4 + m5;
    printf("Total = %d\nPercentage = %.2f%%\n", total, total / 5.0);
    return 0;
}
