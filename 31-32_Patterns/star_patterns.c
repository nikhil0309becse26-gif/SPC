#include <stdio.h>

int main(void)
{
    int row, col;
    const int rows = 6;

    printf("Pattern (a): left-aligned triangle\n");
    for (row = 1; row <= rows; row++) {
        for (col = 1; col <= row; col++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern (b): right-aligned triangle\n");
    for (row = 1; row <= rows; row++) {
        for (col = 1; col <= rows - row; col++) {
            printf("  ");
        }
        for (col = 1; col <= row; col++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
