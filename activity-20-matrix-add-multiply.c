/* Activity 20: Add and multiply two 3x3 matrices
 * Concept : 2-D arrays, nested loops, matrix multiplication (3 loops)
 */
#include <stdio.h>

int main() {
    int a[3][3], b[3][3], sum[3][3], product[3][3];
    int i, j, k;

    printf("Enter the values of 1st matrix (9 numbers): ");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Enter the values of 2nd matrix (9 numbers): ");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            product[i][j] = 0;
            for (k = 0; k < 3; k++) {
                product[i][j] = product[i][j] + a[i][k] * b[k][j];
            }
        }
    }

    printf("\nSum of the matrices is:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", sum[i][j]);
        printf("\n");
    }

    printf("\nProduct of the matrices is:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", product[i][j]);
        printf("\n");
    }
    return 0;
}
