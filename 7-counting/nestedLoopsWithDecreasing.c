#include <stdio.h>

int main(void) {

    int n = 10;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            printf("%d", 1);
        }
    }

    return 0;
}