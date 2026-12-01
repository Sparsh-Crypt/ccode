/* Program 15: Size Of Data Types
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    printf("int: %zu\nfloat: %zu\ndouble: %zu\nchar: %zu\n", sizeof(int),
           sizeof(float), sizeof(double), sizeof(char));
    return 0;
}
