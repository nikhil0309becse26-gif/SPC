#include <stdio.h>

int main(void)
{
    double number;
    int sign;

    printf("Enter a number: ");
    if (scanf("%lf", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    sign = (number > 0.0) ? 1 : ((number < 0.0) ? -1 : 0);

    switch (sign) {
        case 1:
            printf("The number is positive.\n");
            break;
        case -1:
            printf("The number is negative.\n");
            break;
        case 0:
            printf("The number is zero.\n");
            break;
        default:
            printf("Unable to classify the number.\n");
    }

    return 0;
}
