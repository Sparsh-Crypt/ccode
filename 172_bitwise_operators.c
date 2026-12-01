/* Program 172: Bitwise Operators
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a = 12, b = 10;
    printf("AND = %d\nOR = %d\nXOR = %d\nLeft Shift = %d\nRight Shift = %d\n",
           a & b, a | b, a ^ b, a << 1, a >> 1);
    return 0;
}
