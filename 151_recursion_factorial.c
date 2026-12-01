/* Program 151: Recursion Factorial
   Written by: Sparsh */

#include <stdio.h>

int factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main(void) {
    printf("Factorial = %d\n", factorial(6));
    return 0;
}
