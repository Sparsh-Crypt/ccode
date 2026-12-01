/* Program 110: Linear Search
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[6] = {11, 25, 37, 48, 52, 69}, key = 48, i, pos = -1;
    for (i = 0; i < 6; i++) {
        if (a[i] == key) {
            pos = i;
            break;
        }
    }
    if (pos >= 0) {
        printf("%d found at position %d\n", key, pos + 1);
    } else {
        printf("Not found\n");
    }
    return 0;
}
