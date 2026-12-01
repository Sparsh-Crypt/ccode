/* Program 136: String Concatenate
   Written by: Sparsh */

#include <stdio.h>
#include <string.h>

int main(void) {
    char a[30] = "Hello ", b[] = "Sparsh";
    strcat(a, b);
    printf("%s\n", a);
    return 0;
}
