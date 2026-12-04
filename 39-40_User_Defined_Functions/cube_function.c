#include <stdio.h>

double cube(double number)
{
    return number * number * number;
}

int main(void)
{
    double number;
    printf("Enter a number: ");
    if (scanf("%lf", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Cube of %.4f = %.4f\n", number, cube(number));
    return 0;
}
