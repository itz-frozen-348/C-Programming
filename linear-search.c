/* Linear search (Unit 4 notes)
 * Concept : checking every element one by one, time complexity O(n)
 */
#include <stdio.h>

int main() {
    int n, i, x, found = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int a[n];

    printf("Enter the elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Element found at location %d\n", i + 1);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Element not found\n");
    }
    return 0;
}
