#include <stdio.h>

int main(void)
{
    int a, b;
    unsigned int x, y;

    printf("Enter two integers (second integer must not be zero): ");
    if (scanf("%d %d", &a, &b) != 2 || b == 0) {
        printf("Invalid input. The second integer must be non-zero.\n");
        return 1;
    }

    printf("\nArithmetic operators\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational operators\n");
    printf("a > b  : %d\n", a > b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    printf("\nLogical operators\n");
    printf("(a > 0) && (b > 0): %d\n", (a > 0) && (b > 0));
    printf("(a > 0) || (b > 0): %d\n", (a > 0) || (b > 0));
    printf("!(a > 0): %d\n", !(a > 0));

    printf("\nAssignment and increment/decrement operators\n");
    {
        int value = a;
        value += 5;
        printf("After value += 5: %d\n", value);
        printf("After ++value: %d\n", ++value);
        printf("After --value: %d\n", --value);
    }

    printf("\nBitwise operators (enter two non-negative integers)\n");
    printf("Enter x and y: ");
    if (scanf("%u %u", &x, &y) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("x & y = %u\n", x & y);
    printf("x | y = %u\n", x | y);
    printf("x ^ y = %u\n", x ^ y);
    printf("~x = %u\n", ~x);
    printf("x << 1 = %u\n", x << 1);
    printf("x >> 1 = %u\n", x >> 1);

    return 0;
}
