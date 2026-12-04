#include <stdio.h>

#define MAX 10

int main(void)
{
    int a[MAX][MAX], b[MAX][MAX], product[MAX][MAX] = {{0}};
    int rowsA, colsA, rowsB, colsB, i, j, k;

    printf("Enter rows and columns of matrix A: ");
    if (scanf("%d %d", &rowsA, &colsA) != 2 || rowsA < 1 || rowsA > MAX || colsA < 1 || colsA > MAX) {
        printf("Invalid dimensions for A.\n");
        return 1;
    }
    printf("Enter rows and columns of matrix B: ");
    if (scanf("%d %d", &rowsB, &colsB) != 2 || rowsB < 1 || rowsB > MAX || colsB < 1 || colsB > MAX) {
        printf("Invalid dimensions for B.\n");
        return 1;
    }
    if (colsA != rowsB) {
        printf("Cannot multiply: columns of A must equal rows of B.\n");
        return 1;
    }

    printf("Enter elements of A (%d x %d):\n", rowsA, colsA);
    for (i = 0; i < rowsA; i++)
        for (j = 0; j < colsA; j++)
            if (scanf("%d", &a[i][j]) != 1) return 1;

    printf("Enter elements of B (%d x %d):\n", rowsB, colsB);
    for (i = 0; i < rowsB; i++)
        for (j = 0; j < colsB; j++)
            if (scanf("%d", &b[i][j]) != 1) return 1;

    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) {
            for (k = 0; k < colsA; k++) {
                product[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Product matrix =\n");
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) printf("%6d", product[i][j]);
        printf("\n");
    }
    return 0;
}
