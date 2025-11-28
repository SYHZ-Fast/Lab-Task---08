#include <stdio.h>

#define SIZE 3

int main() {
    int image[SIZE][SIZE][SIZE]; 
    float avgR = 0, avgG = 0, avgB = 0;
    int totalPixels = SIZE * SIZE;

    printf("Enter pixel values for the RGB channels (0-255):\n");
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            for (int k = 0; k < SIZE; k++) {
                printf("Pixel [%d][%d][%d]: ", i, j, k);
                scanf("%d", &image[i][j][k]);
            }

    
    for (int i = 0; i < SIZE; i++) {
        avgR += image[i][0][0]; // R 
        avgG += image[i][1][0]; // G 
        avgB += image[i][2][0]; // B 
    }
    avgR /= totalPixels;
    avgG /= totalPixels;
    avgB /= totalPixels;

    
    float overallBrightness = (avgR + avgG + avgB) / 3;

    
    char dominantColor = (avgR > avgG && avgR > avgB) ? 'R' : (avgG > avgB) ? 'G' : 'B';

    printf("\nAverage Intensity:\nR: %.2f, G: %.2f, B: %.2f\n", avgR, avgG, avgB);
    printf("Overall Brightness: %.2f\n", overallBrightness);
    printf("Dominant Color: %c\n", dominantColor);

    return 0;
}