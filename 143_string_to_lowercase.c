/* Program 143: String To Lowercase
   Written by: Sparsh */

#include <ctype.h>
#include <stdio.h>

int main(void) {
    char s[] = "SPARSH";
    int i;
    for (i = 0; s[i] != '\0'; i++) {
        s[i] = tolower(s[i]);
    }
    printf("%s\n", s);
    return 0;
}
