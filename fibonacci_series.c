
#include <stdio.h>

int main() {
    int n, i;
    int first = 0, second = 1, next;

    printf("===== FIBONACCI SERIES GENERATOR =====\n");

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
    }
    else {
        printf("Fibonacci Series:\n");

        for (i = 1; i <= n; i++) {
            printf("%d ", first);

            next = first + second;
            first = second;
            second = next;
        }

        printf("\n");
    }

    return 0;
}
