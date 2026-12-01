/* Program 44: Vowel Or Consonant
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char ch = 'e';
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
        printf("%c is a Vowel\n", ch);
    } else {
        printf("%c is a Consonant\n", ch);
    }
    return 0;
}
