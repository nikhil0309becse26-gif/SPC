#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void)
{
    struct Distance first, second, total;
    int totalInches;

    printf("Enter first distance (feet inches): ");
    if (scanf("%d %d", &first.feet, &first.inches) != 2 || first.feet < 0 || first.inches < 0) {
        printf("Invalid first distance.\n");
        return 1;
    }
    printf("Enter second distance (feet inches): ");
    if (scanf("%d %d", &second.feet, &second.inches) != 2 || second.feet < 0 || second.inches < 0) {
        printf("Invalid second distance.\n");
        return 1;
    }

    totalInches = first.feet * 12 + first.inches + second.feet * 12 + second.inches;
    total.feet = totalInches / 12;
    total.inches = totalInches % 12;

    printf("Sum = %d feet %d inches\n", total.feet, total.inches);
    return 0;
}
