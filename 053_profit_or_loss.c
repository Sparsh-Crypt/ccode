/* Program 53: Profit Or Loss
   Written by: Sparsh */

#include <stdio.h>

int main(void) {
    int cost = 500, sell = 650;
    if (sell > cost) {
        printf("Profit = %d\n", sell - cost);
    } else if (cost > sell) {
        printf("Loss = %d\n", cost - sell);
    } else {
        printf("No Profit No Loss\n");
    }
    return 0;
}
