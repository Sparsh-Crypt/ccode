/* Program 47: Digit Alphabet Special
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    char ch = '#';
    if (ch >= '0' && ch <= '9') {
        printf("Digit\n");
    } else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        printf("Alphabet\n");
    } else {
        printf("Special Character\n");
    }
    return 0;
}
