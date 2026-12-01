/* Program 111: Binary Search
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int a[8] = {3, 9, 15, 21, 34, 47, 58, 72}, key = 47, low = 0, high = 7,
        pos = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == key) {
            pos = mid;
            break;
        } else if (a[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (pos >= 0) {
        printf("%d found at position %d\n", key, pos + 1);
    } else {
        printf("Not found\n");
    }
    return 0;
}
