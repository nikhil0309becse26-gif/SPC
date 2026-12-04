#include <stdio.h>

struct Complex {
    double real;
    double imaginary;
};

int main(void)
{
    struct Complex first, second, sum;

    printf("Enter real and imaginary parts of first complex number: ");
    if (scanf("%lf %lf", &first.real, &first.imaginary) != 2) return 1;
    printf("Enter real and imaginary parts of second complex number: ");
    if (scanf("%lf %lf", &second.real, &second.imaginary) != 2) return 1;

    sum.real = first.real + second.real;
    sum.imaginary = first.imaginary + second.imaginary;

    printf("Sum = %.2f %+.2fi\n", sum.real, sum.imaginary);
    return 0;
}
