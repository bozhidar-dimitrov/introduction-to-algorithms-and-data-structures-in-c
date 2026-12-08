#include <stdio.h>

#define MAX_N 90

long long fib(int n, long long computed[MAX_N], long long memoized[MAX_N]) {
    if (n < 2) {
        computed[n] = 1;
        memoized[n] = n;
        return memoized[n];
    }

    if (computed[n] != 0) {
        return memoized[n];
    }

    memoized[n] = fib(n - 1, computed, memoized) + fib(n - 2, computed, memoized);
    computed[n] = 1;

    return memoized[n];
}

int main(void) {

    long long computed[MAX_N] = {0};
    long long memoized[MAX_N] = {0};

    long long result = fib(8, computed, memoized);
    printf("Result: %lld\n", result);

    return 0;
}