/* Program 54: Electricity Bill
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int units = 250;
    float bill;
    if (units <= 100) {
        bill = units * 4.0f;
    } else if (units <= 200) {
        bill = 400 + (units - 100) * 6.0f;
    } else {
        bill = 1000 + (units - 200) * 8.0f;
    }
    printf("Bill = Rs. %.2f\n", bill);
    return 0;
}
