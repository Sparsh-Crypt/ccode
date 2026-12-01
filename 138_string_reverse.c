/* Program 138: String Reverse
   Written by: Sparsh */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[] = "Sparsh";
    int i;
    for (i = (int)strlen(s) - 1; i >= 0; i--) {
        printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}
