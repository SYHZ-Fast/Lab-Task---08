c

#include <stdio.h>

void trans(int matrix[3][3], int transpose[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
    printf("\nThe transpose matrix is:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }
}

int deter(int matrix[3][3]) {
    int p1 = matrix[0][0] * (matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1]);
    int p2 = matrix[0][1] * (matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0]);
    int p3 = matrix[0][2] * (matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0]);
    return p1 - p2 + p3;
}

void cofact(int matrix[3][3], int cofactor[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            int minor[2][2];
            int x = 0, y = 0;

            for (int row = 0; row < 3; row++) {
                for (int col = 0; col < 3; col++) {
                    if (row != i && col != j) {
                        minor[x][y++] = matrix[row][col];
                        if (y == 2) {
                            y = 0;
                            x++;
                        }
                    }
                }
            }
            cofactor[i][j] = (i + j) % 2 == 0 ? deter(minor) : -deter(minor);
        }
    }
}

void adjoint(int matrix[3][3], int adjoint[3][3]) {
    int cofactorMatrix[3][3];
    cofact(matrix, cofactorMatrix);
    trans(cofactorMatrix, adjoint);
}

void inverse(int matrix[3][3], float inverse[3][3]) {
    int det = deter(matrix);
    if (det == 0) {
        printf("Inverse does not exist (determinant is zero).\n");
        return;
    }

    int adj[3][3];
    adjoint(matrix, adj);
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            inverse[i][j] = (float)adj[i][j] / det;
        }
    }
}

int main() {
    printf("\nWelcome to the matrix analysis\n");
    int matrix[3][3];
    int transpose[3][3];
    int determinant;
    int cofactorMatrix[3][3], adjointMatrix[3][3];
    float inverseMatrix[3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("\nPlease enter the %d %d element of the matrix: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    trans(matrix, transpose);
    determinant = deter(matrix);
    printf("\nThe determinant of the matrix is: %d\n", determinant);

    cofact(matrix, cofactorMatrix);
    printf("\nCofactor matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", cofactorMatrix[i][j]);
        }
        printf("\n");
    }

    adjoint(matrix, adjointMatrix);
    printf("\nAdjoint matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", adjointMatrix[i][j]);
        }
        printf("\n");
    }

    inverse(matrix, inverseMatrix);
    printf("\nInverse of the matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%.2f ", inverseMatrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}