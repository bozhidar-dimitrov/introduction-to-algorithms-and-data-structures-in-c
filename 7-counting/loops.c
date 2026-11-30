#include <stdio.h>

int main(void) {

    int n = 50;
    int i = 0;
    while (i < n) {
        printf("%d ", i);
        i++;
    }
    //Until now (3 * (n + 1))

    while (n > 0) {
        printf("%d ", n);
        n--;
    }
    //Second algorithm = 3n + 1, and less memeory (we don't need i variable)

    

    return 0;
}