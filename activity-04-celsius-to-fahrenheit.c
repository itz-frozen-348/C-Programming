/* Activity 4: Convert temperature from Celsius to Fahrenheit
 * Concept : formula F = (C * 9) / 5 + 32
 */
#include <stdio.h>

int main() {
    float centigrade, fahrenheit;

    printf("Enter the value of centigrade: ");
    scanf("%f", &centigrade);

    fahrenheit = ((centigrade * 9) / 5) + 32;

    printf("Value of centigrade in Fahrenheit is %.2f\n", fahrenheit);
    return 0;
}
