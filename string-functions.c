/* String functions (Unit 3 notes)
 * Concept : strlen, strcpy, strcat, strcmp from <string.h>, manual reverse
 * Note    : strrev() is not standard C (it fails on GCC/Linux), so we reverse by hand
 */
#include <stdio.h>
#include <string.h>

int main() {
    char a[50], b[50], copy[50];
    int i, len;

    printf("Enter first string (no spaces): ");
    scanf("%49s", a);
    printf("Enter second string (no spaces): ");
    scanf("%49s", b);

    printf("\nstrlen(first)  = %d\n", (int)strlen(a));

    strcpy(copy, a);
    printf("strcpy         : copy = %s\n", copy);

    len = strlen(a);
    printf("reverse(first) = ");
    for (i = len - 1; i >= 0; i--) {
        printf("%c", a[i]);
    }
    printf("\n");

    if (strcmp(a, b) == 0) {
        printf("strcmp         : both strings are equal\n");
    } else {
        printf("strcmp         : both strings are not equal\n");
    }

    strcat(a, b);
    printf("strcat         : first + second = %s\n", a);
    return 0;
}
