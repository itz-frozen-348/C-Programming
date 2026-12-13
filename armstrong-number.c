/* Armstrong number check (from Unit 3 notes)
 * Concept : while loop, counting digits, power of each digit
 * Example : 153 = 1^3 + 5^3 + 3^3
 */
#include <stdio.h>

int main() {
    int num, temp, rem, digits = 0, power, i, result = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0) {       /* count the digits */
        digits++;
        temp = temp / 10;
    }

    temp = num;
    while (temp != 0) {       /* add digit^digits */
        rem = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++) {
            power = power * rem;
        }
        result = result + power;
        temp = temp / 10;
    }

    if (result == num) {
        printf("%d is an Armstrong number\n", num);
    } else {
        printf("%d is not an Armstrong number\n", num);
    }
    return 0;
}
