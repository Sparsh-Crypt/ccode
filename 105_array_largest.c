/* Program 105: Array Largest
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {14, 67, 23, 89, 5, 41}, i, max = a[0];
    for (i = 1; i < 6; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    printf("Largest = %d\n", max);
    return 0;
}
