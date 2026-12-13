/* Activity 2: Simple interest and compound interest
 * Concept : math.h, pow(), formulas  (compile with -lm)
 */
#include <stdio.h>
#include <math.h>

int main() {
    float principal, rate, time;
    float simple_interest, compound_interest, amount;

    printf("Enter principal amount: ");
    scanf("%f", &principal);
    printf("Enter rate of interest (in %%): ");
    scanf("%f", &rate);
    printf("Enter time (in years): ");
    scanf("%f", &time);

    simple_interest = (principal * rate * time) / 100;
    amount = principal * pow(1 + rate / 100, time);   /* amount first ... */
    compound_interest = amount - principal;           /* ... then CI */

    printf("\nSimple Interest   = %.2f", simple_interest);
    printf("\nCompound Interest = %.2f\n", compound_interest);
    return 0;
}
