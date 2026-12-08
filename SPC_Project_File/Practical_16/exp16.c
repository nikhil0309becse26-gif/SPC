#include <stdio.h>

int main()
{
    int i, j, space, rows = 6;

    printf("Pattern (a):\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (i = 1; i <= rows; i++)
    {
        for (space = 1; space <= rows - i; space++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
