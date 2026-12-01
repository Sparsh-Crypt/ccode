/* Program 155: Recursion Print Numbers
   Written by: Sparsh */

#include <stdio.h>

void show(int n) {
    if (n == 0) {
        return;
    }
    show(n - 1);
    printf("%d ", n);
}

int main(void) {
    show(10);
    printf("\n");
    return 0;
}
