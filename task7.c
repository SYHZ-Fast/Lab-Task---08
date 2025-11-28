#include <stdio.h>

#define STUDENTS 5
#define SUBJECTS 5

int main() {
    int marks[STUDENTS][SUBJECTS];
    int totalMarks[STUDENTS] = {0};
    float averageMarks[STUDENTS] = {0};
    int highestScore = 0, lowestScore = 100, highestStudent = -1, lowestStudent = -1;

    printf("Enter marks for %d students in %d subjects:\n", STUDENTS, SUBJECTS);
    for (int i = 0; i < STUDENTS; i++)
        for (int j = 0; j < SUBJECTS; j++) {
            printf("Student %d, Subject %d: ", i + 1, j + 1);
            scanf("%d", &marks[i][j]);
            totalMarks[i] += marks[i][j];
        }

    for (int i = 0; i < STUDENTS; i++) {
        averageMarks[i] = totalMarks[i] / (float)SUBJECTS;
        if (totalMarks[i] > highestScore) {
            highestScore = totalMarks[i];
            highestStudent = i;
        }
        if (totalMarks[i] < lowestScore) {
            lowestScore = totalMarks[i];
            lowestStudent = i;
        }
    }

    printf("\nTotal and Average Marks:\n");
    for (int i = 0; i < STUDENTS; i++) {
        printf("Student %d: Total = %d, Average = %.2f\n", i + 1, totalMarks[i], averageMarks[i]);
    }
    printf("Highest Scoring Student: Student %d\n", highestStudent + 1);
    printf("Lowest Scoring Student: Student %d\n", lowestStudent + 1);

    // Subject-wise toppers
    printf("\nSubject-wise Toppers:\n");
    for (int j = 0; j < SUBJECTS; j++) {
        int subjectTopper = 0;
        for (int i = 1; i < STUDENTS; i++) {
            if (marks[i][j] > marks[subjectTopper][j]) {
                subjectTopper = i;
            }
        }
        printf("Subject %d: Student %d (Score: %d)\n", j + 1, subjectTopper + 1, marks[subjectTopper][j]);
    }

    return 0;
}