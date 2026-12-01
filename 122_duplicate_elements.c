/* Program 122: Duplicate Elements
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[8] = {4, 6, 4, 9, 6, 1, 4, 3}, i, j;
    for (i = 0; i < 8; i++) {
        int before = 0, after = 0;
        for (j = 0; j < i; j++) {
            if (a[j] == a[i]) {
                before = 1;
            }
        }
        for (j = i + 1; j < 8; j++) {
            if (a[j] == a[i]) {
                after = 1;
            }
        }
        if (!before && after) {
            printf("Duplicate: %d\n", a[i]);
        }
    }
    return 0;
}
