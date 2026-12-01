/* Program 27: Compound Interest
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    double amount = 10000;
    int years = 3, i;
    for (i = 1; i <= years; i++) {
        amount = amount * 1.08;
    }
    printf("Compound Interest = %.2f\n", amount - 10000);
    return 0;
}
