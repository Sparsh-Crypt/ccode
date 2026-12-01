/* Program 153: Recursion Sum
   Written by: Sparsh */

#include <stdio.h>

int sum(int n) {
    if (n == 0) {
        return 0;
    }
    return n + sum(n - 1);
}

int main(void) {
    printf("Sum = %d\n", sum(50));
    return 0;
}
