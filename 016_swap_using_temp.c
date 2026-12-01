/* Program 16: Swap Using Temp
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 5, b = 10, t;
    t = a;
    a = b;
    b = t;
    printf("a = %d, b = %d\n", a, b);
    return 0;
}
