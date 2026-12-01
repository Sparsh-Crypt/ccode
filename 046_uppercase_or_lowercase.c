/* Program 46: Uppercase Or Lowercase
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char ch = 'G';
    if (ch >= 'A' && ch <= 'Z') {
        printf("Uppercase\n");
    } else if (ch >= 'a' && ch <= 'z') {
        printf("Lowercase\n");
    } else {
        printf("Not a letter\n");
    }
    return 0;
}
