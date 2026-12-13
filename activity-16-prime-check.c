/* Activity 16: Check whether a number is prime
 * Concept : for loop, break, flag variable
 */
#include <stdio.h>

int main() {
    int n, i, k = 0;   /* k = 1 means a divisor was found */

    printf("Enter the number to check: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Given number is not a prime number\n");
        return 0;
    }

    for (i = 2; i < n; i++) {
        if (n % i == 0) {
            k++;
            break;
        }
    }

    if (k == 0) {
        printf("Given number is a prime number\n");
    } else {
        printf("Given number is not a prime number\n");
    }
    return 0;
}
