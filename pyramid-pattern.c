/* Pyramid star pattern (from Unit 3 notes)
 * Concept : nested for loops (rows, spaces, stars)
 */
#include <stdio.h>

int main() {
    int i, j, k, rows = 5;

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        for (k = 1; k <= 2 * i - 1; k++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
