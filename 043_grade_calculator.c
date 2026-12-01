/* Program 43: Grade Calculator
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int marks = 83;
    char grade;
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }
    printf("Grade of Sparsh: %c\n", grade);
    return 0;
}
