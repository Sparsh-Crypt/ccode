/* Program 45: Alphabet Check
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char ch = 'k';
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        printf("%c is an Alphabet\n", ch);
    } else {
        printf("%c is not an Alphabet\n", ch);
    }
    return 0;
}
