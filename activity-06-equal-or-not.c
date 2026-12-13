/* Activity 6: Check whether two numbers are equal
 * Concept : if-else, relational operator ==
 */
#include <stdio.h>

int main() {
    int a, b;

    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);

    if (a == b) {
        printf("a is equal to b\n");
    } else {
        printf("a is unequal to b\n");
    }
    return 0;
}
