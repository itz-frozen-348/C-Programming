/* Maximum and minimum of an array (from Unit 3 notes)
 * Concept : array traversal, comparing with a running max/min
 */
#include <stdio.h>

int main() {
    int a[5], i, max, min;

    printf("Enter 5 elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }

    max = a[0];
    min = a[0];
    for (i = 1; i < 5; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }

    printf("Maximum = %d\nMinimum = %d\n", max, min);
    return 0;
}
