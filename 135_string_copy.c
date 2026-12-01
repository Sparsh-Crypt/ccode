/* Program 135: String Copy
   Written by: Sparsh */

#include <stdio.h>
#include <string.h>

int main(void) {
    char a[] = "Sparsh", b[20];
    strcpy(b, a);
    printf("Copied string = %s\n", b);
    return 0;
}
