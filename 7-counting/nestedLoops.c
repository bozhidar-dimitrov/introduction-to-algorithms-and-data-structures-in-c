#include <stdio.h>

int main(void) {

    int n = 5;
    int m = 4;

    for (int i = 0; i < n; i++){
        //Instruction X:
        for (int j = 0; j < m; j++) {
            printf("%d", 1);
        }
    }

    //int i = 0: 1 time
    //int i < n: n + 1 times
    //int i++: n + 1 times
    //X instruction: n times
    //X instruction:
    //j = 0; - 1 times
    //j < m: - m + 1
    //j++: m+1
    //printf("%d", 1); m times
    //X instruction => 3m + 3
    //=> n(3m + 3) + n + 1 + n + 1 + 1
    //=> 3n(m+1) + 2n + 3

    return 0;
}