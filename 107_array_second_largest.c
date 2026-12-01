/* Program 107: Array Second Largest
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {22, 91, 45, 78, 13, 60}, i, first = -1, second = -1;
    for (i = 0; i < 6; i++) {
        if (a[i] > first) {
            second = first;
            first = a[i];
        } else if (a[i] > second && a[i] != first) {
            second = a[i];
        }
    }
    printf("Second Largest = %d\n", second);
    return 0;
}
