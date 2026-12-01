/* Program 165: Enum Example
   Written by: Sparsh */

#include <stdio.h>

enum Day { MON = 1, TUE, WED, THU, FRI };

int main(void) {
    enum Day today = THU;
    printf("Day number = %d\n", today);
    return 0;
}
