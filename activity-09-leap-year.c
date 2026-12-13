/* Activity 9: Leap year check
 * Concept : logical operators && and ||
 * Rule    : divisible by 4 but not by 100, OR divisible by 400
 */
#include <stdio.h>

int main() {
    int year;

    printf("Enter the year to check: ");
    scanf("%d", &year);

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("%d is a leap year\n", year);
    } else {
        printf("%d is not a leap year\n", year);
    }
    return 0;
}
