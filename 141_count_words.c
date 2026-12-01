/* Program 141: Count Words
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char s[] = "My name is Sparsh";
    int i, words = 1;
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ') {
            words++;
        }
    }
    printf("Words = %d\n", words);
    return 0;
}
