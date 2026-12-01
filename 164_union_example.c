/* Program 164: Union Example
   Written by: Sparsh */

#include <stdio.h>

union Data {
    int number;
    char letter;
};

int main(void) {
    union Data d;
    d.number = 100;
    printf("Number = %d\n", d.number);
    d.letter = 'Z';
    printf("Letter = %c\n", d.letter);
    return 0;
}
