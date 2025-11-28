#include <stdio.h>

#define CITIES 3
#define DAYS 7
#define TIMES 3

int main() {
    float temperatures[CITIES][DAYS][TIMES];
    float dailyAverage[CITIES][DAYS] = {0};
    float weeklyAverage[CITIES] = {0};
    float maxTemp = -1000, minTemp = 1000;
    int hottestCity = -1, coldestCity = -1;

    
    for (int i = 0; i < CITIES; i++) {
        for (int j = 0; j < DAYS; j++) {
            for (int k = 0; k < TIMES; k++) {
                printf("City %d, Day %d, Time %d: ", i + 1, j + 1, k + 1);
                scanf("%f", &temperatures[i][j][k]);
                dailyAverage[i][j] += temperatures[i][j][k];
            }
            dailyAverage[i][j] /= TIMES;
            weeklyAverage[i] += dailyAverage[i][j];
        }
        weeklyAverage[i] /= DAYS;

        
        if (weeklyAverage[i] > maxTemp) {
            maxTemp = weeklyAverage[i];
            hottestCity = i;
        }
        if (weeklyAverage[i] < minTemp) {
            minTemp = weeklyAverage[i];
            coldestCity = i;
        }
    }

    printf("\nDaily Average Temperatures:\n");
    for (int i = 0; i < CITIES; i++) {
        for (int j = 0; j < DAYS; j++) {
            printf("City %d, Day %d: %.2f\n", i + 1, j + 1, dailyAverage[i][j]);
        }
    }

    printf("\nHottest City: City %d (Average: %.2f)\n", hottestCity + 1, weeklyAverage[hottestCity]);
    printf("Coldest City: City %d (Average: %.2f)\n", coldestCity + 1, weeklyAverage[coldestCity]);

    return 0;
}