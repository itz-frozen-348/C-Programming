/* Activity 17: Sum of digits of a number
 * Concept : while loop, % 10 and / 10
 */
#include <stdio.h>

int main() {
    int n, sum = 0, rem;

    printf("Enter the number to find sum of digits: ");
    scanf("%d", &n);

    while (n > 0) {
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }

    printf("The sum of digits is %d\n", sum);
    return 0;
}
