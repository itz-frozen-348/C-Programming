/* Activity 12: Sum of all numbers up to a given number
 * Concept : for loop, accumulator variable
 */
#include <stdio.h>

int main() {
    int n, sum = 0, i;

    printf("Enter the value you have to sum up to: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
