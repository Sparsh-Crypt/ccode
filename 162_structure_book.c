/* Program 162: Structure Book
   Written by: Sparsh */

#include <stdio.h>

struct Book {
    char title[40];
    int pages;
    float price;
};

int main(void) {
    struct Book b = {"Learning C", 320, 450.0f};
    printf("Title: %s\nPages: %d\nPrice: %.2f\n", b.title, b.pages, b.price);
    return 0;
}
