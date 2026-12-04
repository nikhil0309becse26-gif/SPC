#include <math.h>
#include <stdio.h>

int main(void)
{
    double u, a, t, b, c, p;
    double velocity, displacement, expressionT, hypotenuse;

    printf("This program evaluates the four expressions in Lab 17-18.\n");
    printf("Enter u, a, t, b, c, and p (space-separated): ");
    if (scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p) != 6) {
        printf("Invalid input.\n");
        return 1;
    }

    if (b < 0.0) {
        printf("b must be non-negative because sqrt(b) is used.\n");
        return 1;
    }

    /* Expressions transcribed from the supplied lab-plan scan:
       (i)   V = u + a*t
       (ii)  S = u*t + 1/2*a*t^2
       (iii) T = 2*a + sqrt(b) + 9*c
       (iv)  H = sqrt(b^2 + p^2)
    */
    velocity = u + a * t;
    displacement = u * t + 0.5 * a * t * t;
    expressionT = 2.0 * a + sqrt(b) + 9.0 * c;
    hypotenuse = sqrt(b * b + p * p);

    printf("V = u + a*t       = %.4f\n", velocity);
    printf("S = u*t + 0.5*a*t^2 = %.4f\n", displacement);
    printf("T = 2*a + sqrt(b) + 9*c = %.4f\n", expressionT);
    printf("H = sqrt(b^2 + p^2) = %.4f\n", hypotenuse);

    return 0;
}
