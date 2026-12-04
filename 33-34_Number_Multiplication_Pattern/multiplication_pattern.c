#include <stdio.h>

int main(void)
{
    int row, col;
    const int size = 6;

    printf("Multiplication pattern (%d x %d):\n", size, size);
    for (row = 1; row <= size; row++) {
        for (col = 1; col <= size; col++) {
            printf("%4d", row * col);
        }
        printf("\n");
    }

    return 0;
}
