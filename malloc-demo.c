/* Dynamic memory allocation with malloc (Unit 5 notes)
 * Concept : malloc returns garbage-filled memory, always check for NULL and free()
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *p;

    printf("Enter the number of values: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));
    if (p == NULL) {
        printf("Memory not allocated\n");
        return 1;
    }

    printf("Enter the values: ");
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }

    printf("You entered: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");

    free(p);
    return 0;
}
