/* Program 74: Palindrome Number
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = 1221, t = n, rev = 0;
    while (t > 0) {
        rev = rev * 10 + t % 10;
        t /= 10;
    }
    if (rev == n) {
        printf("%d is a Palindrome\n", n);
    } else {
        printf("%d is not a Palindrome\n", n);
    }
    return 0;
}
