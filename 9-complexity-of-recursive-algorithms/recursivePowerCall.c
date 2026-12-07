#include <stdio.h>

int foo(int n) {
    if (n == 0) {
        return 1;
    }
    return foo(n - 1) * f(n - 1);
}

int main(void) {

    foo(5);

    return 0;
}