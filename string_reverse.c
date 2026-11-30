
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, length;

    printf("===== STRING REVERSE PROGRAM =====\n");

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline character
    str[strcspn(str, "\n")] = '\0';

    length = strlen(str);

    printf("Reversed String: ");

    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}
