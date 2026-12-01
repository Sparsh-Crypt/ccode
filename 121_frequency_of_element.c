/* Program 121: Frequency Of Element
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[10] = {2, 5, 2, 8, 2, 5, 9, 2, 1, 5}, key = 2, i, count = 0;
    for (i = 0; i < 10; i++) {
        if (a[i] == key) {
            count++;
        }
    }
    printf("%d appears %d times\n", key, count);
    return 0;
}
