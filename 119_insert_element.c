/* Program 119: Insert Element
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[10] = {5, 10, 15, 25, 30}, n = 5, pos = 3, value = 20, i;
    for (i = n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = value;
    n++;
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
