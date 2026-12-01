/* Program 140: Count Vowels Consonants
   Written by: Sparsh */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[] = "Sparsh is learning programming";
    int i, v = 0, c = 0;
    for (i = 0; s[i] != '\0'; i++) {
        char ch = tolower(s[i]);
        if (isalpha(ch)) {
            if (strchr("aeiou", ch)) {
                v++;
            } else {
                c++;
            }
        }
    }
    printf("Vowels = %d, Consonants = %d\n", v, c);
    return 0;
}
