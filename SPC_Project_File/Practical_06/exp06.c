#include <stdio.h>

int main()
{
    int a = 17, b = 5;
    float x = 17.0f, y = 5.0f;

    printf("Size of char          = %lu byte(s)\n", (unsigned long)sizeof(char));
    printf("Size of short int     = %lu byte(s)\n", (unsigned long)sizeof(short int));
    printf("Size of int           = %lu byte(s)\n", (unsigned long)sizeof(int));
    printf("Size of long int      = %lu byte(s)\n", (unsigned long)sizeof(long int));
    printf("Size of long long     = %lu byte(s)\n", (unsigned long)sizeof(long long));
    printf("Size of unsigned int  = %lu byte(s)\n", (unsigned long)sizeof(unsigned int));
    printf("Size of float         = %lu byte(s)\n", (unsigned long)sizeof(float));
    printf("Size of double        = %lu byte(s)\n", (unsigned long)sizeof(double));
    printf("Size of long double   = %lu byte(s)\n", (unsigned long)sizeof(long double));

    printf("\nArithmetic operations on a = %d and b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("x / y = %.2f (float division)\n", x / y);
    return 0;
}
