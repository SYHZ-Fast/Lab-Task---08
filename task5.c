

#include <stdio.h>

#define SIZE 3

int areLayersIdentical(int layer1[SIZE][SIZE], int layer2[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            if (layer1[i][j] != layer2[i][j])
                return 0;
    return 1;
}

int main() {
    int array[SIZE][SIZE][SIZE];

    printf("Enter elements for a 3x3x3 matrix:\n");
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            for (int k = 0; k < SIZE; k++) {
                printf("Element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &array[i][j][k]);
            }

    printf("\nComparison Report:\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = i + 1; j < SIZE; j++) {
            if (areLayersIdentical(array[i], array[j])) {
                printf("Layer %d and Layer %d are identical.\n", i, j);
            } else {
                printf("Layer %d and Layer %d are distinct.\n", i, j);
            }
        }
    }

    return 0;
}