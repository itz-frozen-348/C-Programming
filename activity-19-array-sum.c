/* Activity 19: Sum of array elements
 * Concept : 1-D array, for loop
 */
#include <stdio.h>

int main() {
    int a[5], i, sum = 0;

    for (i = 0; i < 5; i++) {
        printf("Enter the value: ");
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 5; i++) {
        sum = sum + a[i];
    }

    printf("Sum = %d\n", sum);
    return 0;
}
