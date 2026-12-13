/* Activity 10: Percentage and grade of 5 subjects
 * Concept : else-if ladder
 * Grades  : >=90 A, >=80 B, >=60 C, below 60 D
 */
#include <stdio.h>

int main() {
    float sub1, sub2, sub3, sub4, sub5, total, percentage;

    printf("Enter the marks of subject 1: ");
    scanf("%f", &sub1);
    printf("Enter the marks of subject 2: ");
    scanf("%f", &sub2);
    printf("Enter the marks of subject 3: ");
    scanf("%f", &sub3);
    printf("Enter the marks of subject 4: ");
    scanf("%f", &sub4);
    printf("Enter the marks of subject 5: ");
    scanf("%f", &sub5);

    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = total / 5;

    printf("\nTotal Marks      = %.2f", total);
    printf("\nTotal Percentage = %.2f%%", percentage);

    if (percentage >= 90) {
        printf("\nObtained Grade   : A\n");
    } else if (percentage >= 80) {
        printf("\nObtained Grade   : B\n");
    } else if (percentage >= 60) {
        printf("\nObtained Grade   : C\n");
    } else {
        printf("\nObtained Grade   : D\n");
    }
    return 0;
}
