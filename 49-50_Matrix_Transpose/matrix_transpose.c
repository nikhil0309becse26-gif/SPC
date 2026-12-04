#include <stdio.h>

#define MAX 10

int main(void)
{
    int matrix[MAX][MAX], rows, cols, i, j;

    printf("Enter rows and columns (1 to %d): ", MAX);
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > MAX || cols < 1 || cols > MAX) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (scanf("%d", &matrix[i][j]) != 1) return 1;

    printf("Transpose (%d x %d) =\n", cols, rows);
    for (j = 0; j < cols; j++) {
        for (i = 0; i < rows; i++) printf("%5d", matrix[i][j]);
        printf("\n");
    }
    return 0;
}
