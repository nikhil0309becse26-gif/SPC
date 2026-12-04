#include <stdio.h>

#define MAX 10

int main(void)
{
    int a[MAX][MAX], b[MAX][MAX], sum[MAX][MAX];
    int rows, cols, i, j;

    printf("Enter rows and columns (1 to %d): ", MAX);
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > MAX || cols < 1 || cols > MAX) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter elements of matrix A:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (scanf("%d", &a[i][j]) != 1) return 1;

    printf("Enter elements of matrix B:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (scanf("%d", &b[i][j]) != 1) return 1;

    printf("A + B =\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%5d", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
