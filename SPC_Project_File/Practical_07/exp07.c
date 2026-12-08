#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("a = %d, b = %d\n\n", a, b);

    printf("--- Arithmetic ---\n");
    printf("a + b = %d\na - b = %d\na * b = %d\n", a + b, a - b, a * b);
    printf("a / b = %d\na %% b = %d\n", a / b, a % b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\na != b : %d\n", a == b, a != b);
    printf("a > b  : %d\na < b  : %d\n", a > b, a < b);
    printf("a >= b : %d\na <= b : %d\n", a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a > 10 && b > 10) : %d\n", (a > 10 && b > 10));
    printf("(a > 10 || b > 10) : %d\n", (a > 10 || b > 10));
    printf("!(a > 10)          : %d\n", !(a > 10));

    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> c = %d\n", c);
    c += b;  printf("c += b  -> c = %d\n", c);
    c -= b;  printf("c -= b  -> c = %d\n", c);
    c *= b;  printf("c *= b  -> c = %d\n", c);
    c /= b;  printf("c /= b  -> c = %d\n", c);
    c %= b;  printf("c %%= b  -> c = %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    c = 10;
    printf("c++ = %d\n", c++);
    printf("++c = %d\n", ++c);
    printf("c-- = %d\n", c--);
    printf("--c = %d\n", --c);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n", a & b, a | b, a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\na >> 1 = %d\n", a << 1, a >> 1);
    return 0;
}
