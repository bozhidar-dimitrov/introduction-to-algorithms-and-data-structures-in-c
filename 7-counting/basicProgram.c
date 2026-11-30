#include <stdio.h>

int main(void) {

    int a = 5;
    int b = 6;

    int c = a;
    a = b;
    b = c;
    //We need 3 instructions to swap the variables

    return 0;
}