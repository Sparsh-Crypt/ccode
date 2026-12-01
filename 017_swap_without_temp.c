/* Program 17: Swap Without Temp
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 20, b = 30;
    a = a + b;
    b = a - b;
    a = a - b;
    printf("a = %d, b = %d\n", a, b);
    return 0;
}
