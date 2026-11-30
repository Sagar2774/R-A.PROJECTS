
#include <stdio.h>

int main() {
    int arr[100], n, i;
    int sum = 0;

    printf("===== ARRAY SUM PROGRAM =====\n");

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Please enter a size between 1 and 100.\n");
        return 0;
    }

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("\nArray Elements: ");

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nSum of Array Elements = %d\n", sum);

    return 0;
}
