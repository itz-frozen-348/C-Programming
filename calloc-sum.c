/* Sum of elements using calloc (Unit 5 notes)
 * Concept : calloc sets all allocated memory to zero, pointer arithmetic
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *p, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    p = (float *)calloc(n, sizeof(float));
    if (p == NULL) {
        printf("Memory not allocated\n");
        return 1;
    }

    printf("Enter the elements: ");
    for (i = 0; i < n; i++) {
        scanf("%f", p + i);
    }

    for (i = 0; i < n; i++) {
        sum = sum + *(p + i);
    }

    printf("Sum = %.2f\n", sum);
    free(p);
    return 0;
}
