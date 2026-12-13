/* Selection sort (Unit 4 notes)
 * Concept : pick the smallest remaining element and place it in position, O(n^2)
 */
#include <stdio.h>

int main() {
    int n, i, j, min, t;

    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int a[n];

    printf("Enter the elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }
        t = a[i];            /* swap once, after the inner loop */
        a[i] = a[min];
        a[min] = t;
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
