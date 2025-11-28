#include <stdio.h>

#define SIZE 3

int main() {
    int array[SIZE][SIZE][SIZE];
    int layerTotal[SIZE] = {0};
    float layerAverage[SIZE] = {0.0};
    int overallTotal = 0;
    int totalElements = 0;

    printf("Enter elements for a 3x3x3 array:\n");
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            for (int k = 0; k < SIZE; k++) {
                printf("Element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &array[i][j][k]);
            }

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            for (int k = 0; k < SIZE; k++) {
                layerTotal[i] += array[i][j][k];
                overallTotal += array[i][j][k];
            }
        }
        layerAverage[i] = layerTotal[i] / (float)(SIZE * SIZE);
    }

    for (int i = 0; i < SIZE; i++) {
        printf("Layer %d Total: %d, Average: %.2f\n", i, layerTotal[i], layerAverage[i]);
    }

    printf("Overall Total: %d\n", overallTotal);
    printf("Overall Average: %.2f\n", overallTotal / (float)(SIZE * SIZE * SIZE));

    return 0;
}