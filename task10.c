#include <stdio.h>

#define FLOORS 3
#define SHELVES 3
#define ITEMS 3

int main() {
    int inventory[FLOORS][SHELVES][ITEMS];
    int totalPerFloor[FLOORS] = {0};
    int maxStock = 0, maxFloor = -1;


    for (int i = 0; i < FLOORS; i++) {
        for (int j = 0; j < SHELVES; j++) {
            for (int k = 0; k < ITEMS; k++) {
                printf("Floor %d, Shelf %d, Item %d: ", i + 1, j + 1, k + 1);
                scanf("%d", &inventory[i][j][k]);
                totalPerFloor[i] += inventory[i][j][k];
            }
        }
    }

    
    for (int i = 0; i < FLOORS; i++) {
        printf("Total inventory on Floor %d: %d\n", i + 1, totalPerFloor[i]);
        if (totalPerFloor[i] > maxStock) {
            maxStock = totalPerFloor[i];
            maxFloor = i;
        }
    }

    
    printf("\nEmpty shelf sections:\n");
    for (int i = 0; i < FLOORS; i++) {
        for (int j = 0; j < SHELVES; j++) {
            int isEmpty = 1;
            for (int k = 0; k < ITEMS; k++) {
                if (inventory[i][j][k] > 0) {
                    isEmpty = 0;
                    break;
                }
            }
            if (isEmpty) {
                printf("Floor %d, Shelf %d is empty.\n", i + 1, j + 1);
            }
        }
    }

    printf("Floor with maximum stock: Floor %d with %d items.\n", maxFloor + 1, maxStock);

    return 0;
}