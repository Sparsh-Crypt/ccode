/* Program 106: Array Smallest
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {14, 67, 23, 89, 5, 41}, i, min = a[0];
    for (i = 1; i < 6; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    printf("Smallest = %d\n", min);
    return 0;
}
