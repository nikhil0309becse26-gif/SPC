#include <stdio.h>

#define PI 3.141592653589793
#define SQUARE(x) ((x) * (x))

int main(void)
{
    double radius;

    printf("Enter the radius of a circle: ");
    if (scanf("%lf", &radius) != 1 || radius < 0.0) {
        printf("Please enter a valid non-negative radius.\n");
        return 1;
    }

    printf("PI constant = %.6f\n", PI);
    printf("Area of circle = %.2f\n", PI * radius * radius);
    printf("Square of radius = %.2f\n", SQUARE(radius));

    // The #define directives above are handled by the preprocessor.
    // Comments are ignored by the compiler and do not change program output.
    return 0;
}
