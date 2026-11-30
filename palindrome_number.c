
#include <stdio.h>

int main() {
    int num, originalNum, remainder, reverse = 0;

    printf("===== PALINDROME NUMBER CHECKER =====\n");

    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;

    if (num < 0) {
        printf("%d is not a Palindrome Number.\n", num);
        return 0;
    }

    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    if (originalNum == reverse) {
        printf("%d is a Palindrome Number.\n", originalNum);
    }
    else {
        printf("%d is not a Palindrome Number.\n", originalNum);
    }

    return 0;
}
