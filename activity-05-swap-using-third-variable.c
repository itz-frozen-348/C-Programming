/* Activity 5: Swap two numbers using a third variable
 * Concept : temporary variable, assignment
 */
#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);

    c = a;
    a = b;
    b = c;

    printf("After swapping a = %d and b = %d\n", a, b);
    return 0;
}
