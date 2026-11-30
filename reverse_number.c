
#include <stdio.h>

int main() {
    int num, remainder, reverse = 0;

    printf("===== REVERSE NUMBER PROGRAM =====\n");

    printf("Enter a number: ");
    scanf("%d", &num);

    int originalNum = num;

    if (num < 0) {
        printf("Please enter a positive number.\n");
        return 0;
    }

    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    printf("Original Number = %d\n", originalNum);
    printf("Reversed Number = %d\n", reverse);

    return 0;
}
