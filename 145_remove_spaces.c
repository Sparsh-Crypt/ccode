/* Program 145: Remove Spaces
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char s[] = "C is very fun";
    int i, j = 0;
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ') {
            s[j++] = s[i];
        }
    }
    s[j] = '\0';
    printf("%s\n", s);
    return 0;
}
