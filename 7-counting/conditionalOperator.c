#include <stdio.h>

int main(void) {

    int a = 5;
    int b = 10;

    //Max of 2 variables == 4 instructions
    int c = 0;
    if (a > b) {
        c = a;
    } else {
        c = b;
    }
    printf("Max:%d\n", c);

    int a1 = 10;
    int b1 = 100;
    int c1 = 50;

    //Here we need 5 instructions for max of 3: variant 1
    int max = 0;
    if (a1 > b1) {
        if (a1 > c1) {
            max = a1;
        } else {
            max = c1;
        }
    } else {
        if (b1 > c1) {
            max = b1;
        } else {
            max = c1;
        }
    }
    printf("MAX:%d\n", max);

    int a2 = 1000;
    int b2 = 100;
    int c2 = 50;
     
    int max2 = a2;
    //Here we need 4 - 6 instructions: Worst case - 6, Best case - 4, Average 5:
    if (b2 > max2) {
        max2 = b2;
    }
    if (c2 > max2) {
        max2 = c2;
    }
    
    printf("MAX:%d\n", max2);

    return 0;
}