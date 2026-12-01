/* Program 142: String To Uppercase
   Written by: Sparsh */

#include <ctype.h>
#include <stdio.h>

int main(void) {
    char s[] = "sparsh";
    int i;
    for (i = 0; s[i] != '\0'; i++) {
        s[i] = toupper(s[i]);
    }
    printf("%s\n", s);
    return 0;
}
