/* Program 73: Reverse Number
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 12345, rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    printf("Reverse = %d\n", rev);
    return 0;
}
