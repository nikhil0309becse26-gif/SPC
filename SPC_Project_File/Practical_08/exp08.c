#include <stdio.h>

int main()
{
    int a, b, c, max;
    int i = 7, j = 2;
    float f = 9.78f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    printf("i / j            = %d\n", i / j);
    printf("(float)i / j     = %.2f\n", (float)i / j);
    printf("(int)f           = %d\n", (int)f);
    printf("(int)ch          = %d\n", (int)ch);
    printf("(char)(ch + 2)   = %c\n", (char)(ch + 2));
    printf("(float)ch        = %.1f\n", (float)ch);
    return 0;
}
