/* Program 59: Vowel Switch
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char ch = 'o';
    switch (ch) {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
        printf("Vowel\n");
        break;
    default:
        printf("Consonant\n");
    }
    return 0;
}
