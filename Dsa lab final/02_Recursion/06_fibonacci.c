// 6. Write a recursive C program to find Fibonacci value of a number.
#include <stdio.h>

long long fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    printf("Enter position: ");
    scanf("%d", &n);
    if (n < 0)
        printf("Enter a non-negative position.\n");
    else
        printf("Fibonacci value at %d = %lld\n", n, fibonacci(n));
    return 0;
}
