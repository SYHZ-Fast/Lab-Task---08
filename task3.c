#include <stdio.h>

#define MAX 3

int main() {
    int matrix1[MAX][MAX], matrix2[MAX][MAX], result[MAX][MAX] = {0};
    int rows1, cols1, rows2, cols2;

    printf("Enter dimensions of first matrix (rows and columns): ");
    scanf("%d %d", &rows1, &cols1);
    printf("Enter dimensions of second matrix (rows and columns): ");
    scanf("%d %d", &rows2, &cols2);

    if (cols1 != rows2 || rows1 > MAX || cols1 > MAX || rows2 > MAX || cols2 > MAX) {
        printf("Matrix multiplication not possible due to incompatible dimensions.\n");
        return 1;
    }

    printf("Enter elements of first matrix:\n");
    for (int i = 0; i < rows1; i++)
        for (int j = 0; j < cols1; j++)
            scanf("%d", &matrix1[i][j]);

    printf("Enter elements of second matrix:\n");
    for (int i = 0; i < rows2; i++)
        for (int j = 0; j < cols2; j++)
            scanf("%d", &matrix2[i][j]);

    for (int i = 0; i < rows1; i++)
        for (int j = 0; j < cols2; j++)
            for (int k = 0; k < cols1; k++)
                result[i][j] += matrix1[i][k] * matrix2[k][j];

    printf("Resultant matrix after multiplication:\n");
    for (int i = 0; i < rows1; i++) {
        for (int j = 0; j < cols2; j++)
            printf("%d ", result[i][j]);
        printf("\n");
    }

    return 0;
}
