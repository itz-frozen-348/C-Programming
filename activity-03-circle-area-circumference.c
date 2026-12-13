/* Activity 3: Area and circumference of a circle
 * Concept : float, constants, arithmetic
 */
#include <stdio.h>

#define PI 3.14

int main() {
    float radius, area, circumference;

    printf("Enter the radius of circle (in mtr): ");
    scanf("%f", &radius);

    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    printf("\nCircumference = %.2f", circumference);
    printf("\nArea          = %.2f\n", area);
    return 0;
}
