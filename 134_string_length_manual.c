/* Program 134: String Length Manual
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char s[] = "Programming";
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    printf("Length = %d\n", len);
    return 0;
}
