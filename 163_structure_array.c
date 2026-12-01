/* Program 163: Structure Array
   Written by: Sparsh */

#include <stdio.h>

struct Student {
    char name[20];
    int marks;
};

int main(void) {
    struct Student s[3] = {{"Sparsh", 88}, {"Aman", 76}, {"Riya", 92}};
    int i;
    for (i = 0; i < 3; i++) {
        printf("%s : %d\n", s[i].name, s[i].marks);
    }
    return 0;
}
