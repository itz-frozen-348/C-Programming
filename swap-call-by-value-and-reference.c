/* Swapping using call by value and call by reference (Unit 4 notes)
 * Concept : function parameters, pointers
 * Result  : call by value does NOT change the originals, call by reference does
 */
#include <stdio.h>

void swap_value(int a, int b);
void swap_reference(int *a, int *b);

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap_value(a, b);
    printf("In main after call by value     : a = %d, b = %d\n", a, b);

    swap_reference(&a, &b);
    printf("In main after call by reference : a = %d, b = %d\n", a, b);
    return 0;
}

void swap_value(int a, int b) {
    int c = a;
    a = b;
    b = c;
    printf("Inside swap_value               : a = %d, b = %d\n", a, b);
}

void swap_reference(int *a, int *b) {
    int c = *a;
    *a = *b;
    *b = c;
}
