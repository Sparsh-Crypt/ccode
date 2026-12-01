/* Program 50: Divisible By 5 And 11
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 110;
    if (n % 5 == 0 && n % 11 == 0) {
        printf("Divisible\n");
    } else {
        printf("Not Divisible\n");
    }
    return 0;
}
