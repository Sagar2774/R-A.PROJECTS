
#include <stdio.h>

int main() {
    int num, originalNum, remainder;
    int sum = 0, digits = 0, temp;

    printf("===== ARMSTRONG NUMBER CHECKER =====\n");

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Negative numbers are not Armstrong numbers.\n");
        return 0;
    }

    originalNum = num;
    temp = num;

    // Count the number of digits
    do {
        digits++;
        temp = temp / 10;
    } while (temp != 0);

    temp = num;

    // Calculate sum of digits raised to digit count
    do {
        int power = 1;

        remainder = temp % 10;

        for (int i = 1; i <= digits; i++) {
            power *= remainder;
        }

        sum += power;
        temp = temp / 10;

    } while (temp != 0);

    if (sum == originalNum) {
        printf("%d is an Armstrong Number.\n", originalNum);
    }
    else {
        printf("%d is not an Armstrong Number.\n", originalNum);
    }

    return 0;
}
