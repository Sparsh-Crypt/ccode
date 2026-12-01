/* Program 139: Palindrome String
   Written by: Sparsh */

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[] = "madam";
    int i = 0, j = (int)strlen(s) - 1, ok = 1;
    while (i < j) {
        if (s[i++] != s[j--]) {
            ok = 0;
            break;
        }
    }
    if (ok) {
        printf("%s is a Palindrome\n", s);
    } else {
        printf("%s is not a Palindrome\n", s);
    }
    return 0;
}
