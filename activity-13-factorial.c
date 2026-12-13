/* Activity 13: Factorial of a number
 * Concept : for loop (semicolons, not commas, inside for(...)), unsigned long long
 */
#include <stdio.h>

int main() {
    int n, i;
    unsigned long long fact = 1;

    printf("Enter the number to find factorial: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    printf("Factorial = %llu\n", fact);
    return 0;
}
