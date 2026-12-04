#include <stdio.h>

int main(void)
{
    int wholeNumber;
    float decimalNumber;
    char character;

    printf("Enter an integer: ");
    if (scanf("%d", &wholeNumber) != 1) {
        printf("Invalid integer.\n");
        return 1;
    }

    printf("Enter a decimal number: ");
    if (scanf("%f", &decimalNumber) != 1) {
        printf("Invalid decimal number.\n");
        return 1;
    }

    printf("Enter one character: ");
    if (scanf(" %c", &character) != 1) {
        printf("Invalid character.\n");
        return 1;
    }

    printf("\nType conversion examples\n");
    printf("int to float: %.2f\n", (float)wholeNumber);
    printf("float to int (fraction removed): %d\n", (int)decimalNumber);
    printf("char to integer character code: %d\n", (int)character);
    printf("integer character code back to char: %c\n", (char)wholeNumber);

    return 0;
}
