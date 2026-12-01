/* Program 144: Count Character
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char s[] = "banana", key = 'a';
    int i, count = 0;
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == key) {
            count++;
        }
    }
    printf("'%c' appears %d times\n", key, count);
    return 0;
}
