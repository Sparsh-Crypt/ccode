/* Program 177: Continue Statement
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int i;
    for (i = 1; i <= 10; i++) {
        if (i == 6) {
            continue;
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
