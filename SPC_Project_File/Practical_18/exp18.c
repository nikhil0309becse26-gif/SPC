#include <stdio.h>

int main()
{
    int i, n, sum = 0;
    int a = 0, b = 1, next;

    // (a) first 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) sum of even numbers till N
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
            sum = sum + i;
    }
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    // (c) break, continue and goto
    printf("\n(c) Loop from 1 to 10 (skip 5 using continue, stop at 8 using break): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    printf("\n    Using goto: ");
    i = 1;
    start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    printf("\n");
    return 0;
}
