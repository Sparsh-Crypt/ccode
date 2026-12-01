/* Program 58: Calculator Switch
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    double a = 24, b = 6;
    char op = '*';
    switch (op) {
    case '+':
        printf("%.2f\n", a + b);
        break;
    case '-':
        printf("%.2f\n", a - b);
        break;
    case '*':
        printf("%.2f\n", a * b);
        break;
    case '/':
        printf("%.2f\n", a / b);
        break;
    default:
        printf("Invalid operator\n");
    }
    return 0;
}
