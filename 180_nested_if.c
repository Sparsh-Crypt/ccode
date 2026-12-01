/* Program 180: Nested If
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int age = 18, has_id = 1;
    if (age >= 18) {
        if (has_id) {
            printf("Sparsh can enter\n");
        } else {
            printf("ID required\n");
        }
    } else {
        printf("Under age\n");
    }
    return 0;
}
