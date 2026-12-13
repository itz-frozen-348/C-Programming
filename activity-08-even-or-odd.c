/* Activity 8: Even or odd number
 * Concept : modulus operator %, if-else
 */
#include <stdio.h>

int main() {
    int a;

    printf("Enter the number to check: ");
    scanf("%d", &a);

    if (a % 2 == 0) {
        printf("Given number is an even number\n");
    } else {
        printf("Given number is an odd number\n");
    }
    return 0;
}
