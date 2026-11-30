#include <stdio.h>

int calls = 0;

int f(int n) {
    calls++;
    if (n <= 1)
        return n + 1;
    if (n % 2 == 0)
        return f(n / 2) + n;
    return f(n - 1) - f(n - 2);
}

int main(void) {
    int answer = f(7);
    printf("%d %d\n", answer, calls);
    return 0;
}