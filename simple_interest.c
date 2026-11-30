
#include <stdio.h>

int main() {
    float principal, rate, time, interest, total_amount;

    printf("===== SIMPLE INTEREST CALCULATOR =====\n");

    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter rate of interest: ");
    scanf("%f", &rate);

    printf("Enter time in years: ");
    scanf("%f", &time);

    interest = (principal * rate * time) / 100;
    total_amount = principal + interest;

    printf("\nSimple Interest = %.2f\n", interest);
    printf("Total Amount = %.2f\n", total_amount);

    return 0;
}
