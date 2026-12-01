/* Program 137: String Compare
   Written by: Sparsh */

#include <stdio.h>
#include <string.h>

int main(void) {
    char a[] = "apple", b[] = "mango";
    if (strcmp(a, b) == 0) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are not equal\n");
    }
    return 0;
}
