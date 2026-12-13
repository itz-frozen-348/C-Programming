/* Fibonacci series using recursion (Unit 4 notes)
 * Concept : recursion with two base cases (fib(0) = 0, fib(1) = 1)
 */
#include <stdio.h>

int fib(int n);

int main() {
    int n, i;

    printf("Enter how many terms to print: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("%d ", fib(i));
    }
    printf("\n");
    return 0;
}

int fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}
