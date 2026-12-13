/* Activity 18: Reverse of a number
 * Concept : while loop, building a number digit by digit
 */
#include <stdio.h>

int main() {
    int n, rem, rev = 0;

    printf("Enter the number to reverse: ");
    scanf("%d", &n);

    while (n > 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    printf("Reverse = %d\n", rev);
    return 0;
}
