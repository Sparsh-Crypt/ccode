/* Program 161: Structure Student
   Written by: Sparsh */

#include <stdio.h>

struct Student {
    char name[20];
    int roll;
    float marks;
};

int main(void) {
    struct Student s = {"Sparsh", 21, 86.5f};
    printf("Name: %s\nRoll No: %d\nMarks: %.2f\n", s.name, s.roll, s.marks);
    return 0;
}
