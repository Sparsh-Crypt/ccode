/* Program 32: Days To Years Weeks
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int days = 1000;
    printf("Years = %d, Weeks = %d, Days = %d\n", days / 365, (days % 365) / 7,
           (days % 365) % 7);
    return 0;
}
