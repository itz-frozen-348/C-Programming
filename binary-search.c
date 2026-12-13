/* Binary search (Unit 4 notes)
 * Concept : divide the sorted array in half each step, time complexity O(log n)
 * Note    : the array MUST be entered in sorted (ascending) order
 */
#include <stdio.h>

int main() {
    int n, i, x, l, r, mid, found = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int a[n];

    printf("Enter the elements in ascending order: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &x);

    l = 0;
    r = n - 1;
    while (l <= r) {
        mid = l + (r - l) / 2;
        if (a[mid] == x) {
            printf("Element found at location %d\n", mid + 1);
            found = 1;
            break;
        } else if (a[mid] < x) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    if (!found) {
        printf("Element not found\n");
    }
    return 0;
}
