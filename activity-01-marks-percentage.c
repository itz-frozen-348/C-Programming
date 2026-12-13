/* Activity 1: Total and percentage of 5 subjects
 * Concept : variables, float, scanf/printf, arithmetic
 */
#include <stdio.h>

int main() {
    float sub1, sub2, sub3, sub4, sub5;
    float total, percentage;

    printf("Enter marks of subject 1: ");
    scanf("%f", &sub1);
    printf("Enter marks of subject 2: ");
    scanf("%f", &sub2);
    printf("Enter marks of subject 3: ");
    scanf("%f", &sub3);
    printf("Enter marks of subject 4: ");
    scanf("%f", &sub4);
    printf("Enter marks of subject 5: ");
    scanf("%f", &sub5);

    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = total / 5;   /* each subject is out of 100 */

    printf("\nTotal Marks = %.2f", total);
    printf("\nPercentage  = %.2f%%\n", percentage);
    return 0;
}
