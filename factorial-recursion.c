/* Factorial using recursion (Unit 4 notes)
 * Concept : a function calling itself, base case
 */
#include <stdio.h>

int fact(int n);

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", fact(n));
    return 0;
}

int fact(int n) {
    if (n <= 1)
        return 1;                 /* base case */
    return n * fact(n - 1);       /* recursive case */
}
