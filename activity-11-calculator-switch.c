/* Activity 11: Simple calculator using switch
 * Concept : switch-case, break, default, char input
 */
#include <stdio.h>

int main() {
    int a, b;
    char op;

    printf("Enter the value of A: ");
    scanf("%d", &a);
    printf("Enter the value of B: ");
    scanf("%d", &b);
    printf("Enter the operator (+ - * / %%): ");
    scanf(" %c", &op);   /* space before %c skips the leftover newline */

    switch (op) {
        case '+':
            printf("A + B = %d\n", a + b);
            break;
        case '-':
            printf("A - B = %d\n", a - b);
            break;
        case '*':
            printf("A * B = %d\n", a * b);
            break;
        case '/':
            if (b == 0) {
                printf("Cannot divide by zero\n");
            } else {
                printf("A / B = %d\n", a / b);
            }
            break;
        case '%':
            if (b == 0) {
                printf("Cannot divide by zero\n");
            } else {
                printf("A %% B = %d\n", a % b);
            }
            break;
        default:
            printf("Please enter a valid operator\n");
    }
    return 0;
}
