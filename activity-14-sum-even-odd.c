/* Activity 14: Sum of even and odd numbers from 1 to N
 * Concept : for loop + if-else inside loop
 */
#include <stdio.h>

int main() {
    int n, i, even_sum = 0, odd_sum = 0;

    printf("Enter a number N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            even_sum = even_sum + i;
        } else {
            odd_sum = odd_sum + i;
        }
    }

    printf("Sum of all even numbers is %d\n", even_sum);
    printf("Sum of all odd numbers is %d\n", odd_sum);
    return 0;
}
