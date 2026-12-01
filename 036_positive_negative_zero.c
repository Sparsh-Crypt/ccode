/* Program 36: Positive Negative Zero
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int n = -8;
    if (n > 0) {
        printf("Positive\n");
    } else if (n < 0) {
        printf("Negative\n");
    } else {
        printf("Zero\n");
    }
    return 0;
}
