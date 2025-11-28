#include <stdio.h>

#define MAX 5

int square(int rows, int cols) {
    return rows == cols;
}

int rectangle(int rows, int cols) {
    return rows != cols;
}

int zero(int matrix[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (matrix[i][j] != 0)
                return 0;
    return 1;
}

int identity(int matrix[MAX][MAX], int size) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if ((i == j && matrix[i][j] != 1) || (i != j && matrix[i][j] != 0))
                return 0;
    return 1;
}

int diagonal(int matrix[MAX][MAX], int size) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (i != j && matrix[i][j] != 0)
                return 0;
    return 1;
}

int scalar(int matrix[MAX][MAX], int size) {
    int scalarValue = matrix[0][0];
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (matrix[i][j] != 0 && matrix[i][j] != scalarValue)
                return 0;
    return 1;
}

int upperTriangular(int matrix[MAX][MAX], int size) {
    for (int i = 1; i < size; i++)
        for (int j = 0; j < i; j++)
            if (matrix[i][j] != 0)
                return 0;
    return 1;
}

int lowerTriangular(int matrix[MAX][MAX], int size) {
    for (int i = 0; i < size; i++)
        for (int j = i + 1; j < size; j++)
            if (matrix[i][j] != 0)
                return 0;
    return 1;
}

int symmetric(int matrix[MAX][MAX], int size) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (matrix[i][j] != matrix[j][i])
                return 0;
    return 1;
}

int skewSymmetric(int matrix[MAX][MAX], int size) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (matrix[i][j] != -matrix[j][i])
                return 0;
    return 1;
}

int singular(int matrix[MAX][MAX], int size) {
    int determinant = 0;
    if (size == 2)
        determinant = matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0];
    else if (size == 3)
        determinant = matrix[0][0] * (matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1]) -
                       matrix[0][1] * (matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0]) +
                       matrix[0][2] * (matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0]);
    return determinant == 0;
}

int equal(int matrix1[MAX][MAX], int matrix2[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (matrix1[i][j] != matrix2[i][j])
                return 0;
    return 1;
}

int rowMatrix(int matrix[MAX][MAX], int rows, int cols) {
    return rows == 1 && cols > 1;
}

int columnMatrix(int matrix[MAX][MAX], int rows, int cols) {
    return cols == 1 && rows > 1;
}

int nullMatrix(int matrix[MAX][MAX], int rows, int cols) {
    return rows == 0 && cols == 0;
}

int idempotent(int matrix[MAX][MAX], int size) {
    int result[MAX][MAX] = {0};
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            for (int k = 0; k < size; k++)
                result[i][j] += matrix[i][k] * matrix[k][j];
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (result[i][j] != matrix[i][j])
                return 0;
    return 1;
}

int nilpotent(int matrix[MAX][MAX], int size) {
    int result[MAX][MAX] = {0};
    for (int power = 1; power < size; power++) {
        for (int i = 0; i < size; i++)
            for (int j = 0; j < size; j++)
                for (int k = 0; k < size; k++)
                    result[i][j] += matrix[i][k] * matrix[k][j];
        for (int i = 0; i < size; i++)
            for (int j = 0; j < size; j++)
                if (result[i][j] != 0)
                    return 0;
    }
    return 1;
}

int main() {
    int matrix[MAX][MAX], matrix2[MAX][MAX], rows, cols, compare;
    printf("Enter number of rows and columns (max 5): ");
    scanf("%d %d", &rows, &cols);
    printf("Enter matrix elements:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &matrix[i][j]);

    printf("Enter 1 for second matrix comparison, 0 otherwise: ");
    scanf("%d", &compare);
    if (compare) {
        printf("Enter second matrix elements:\n");
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                scanf("%d", &matrix2[i][j]);
    }

    if (square(rows, cols))
        printf("Square Matrix\n");
    if (rectangle(rows, cols))
        printf("Rectangular Matrix\n");
    if (zero(matrix, rows, cols))
        printf("Zero Matrix\n");
    if (identity(matrix, rows))
        printf("Identity Matrix\n");
    if (diagonal(matrix, rows))
        printf("Diagonal Matrix\n");
    if (scalar(matrix, rows))
        printf("Scalar Matrix\n");
    if (upperTriangular(matrix, rows))
        printf("Upper Triangular Matrix\n");
    if (lowerTriangular(matrix, rows))
        printf("Lower Triangular Matrix\n");
    if (symmetric(matrix, rows))
        printf("Symmetric Matrix\n");
    if (skewSymmetric(matrix, rows))
        printf("Skew-Symmetric Matrix\n");
    if (singular(matrix, rows))
        printf("Singular Matrix\n");
    if (!singular(matrix, rows))
        printf("Non-Singular Matrix\n");
    if (compare && equal(matrix, matrix2, rows, cols))
        printf("Equal Matrix\n");
    if (rowMatrix(matrix, rows, cols))
        printf("Row Matrix\n");
    if (columnMatrix(matrix, rows, cols))
        printf("Column Matrix\n");
    if (nullMatrix(matrix, rows, cols))
        printf("Null Matrix\n");
    if (idempotent(matrix, rows))
        printf("Idempotent Matrix\n");
    if (nilpotent(matrix, rows))
        printf("Nilpotent Matrix\n");

    return 0;
}