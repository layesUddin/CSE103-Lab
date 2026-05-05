#include <stdio.h>

int main() {
    int numStudents = 5;
    int numQuizzes = 5;
    int quizGrades[numStudents][numQuizzes];

    // Input quiz grades for each student
    for (int i = 0; i < numStudents; i++) {
        printf("Enter quiz grades for student %d:\n", i + 1);
        for (int j = 0; j < numQuizzes; j++) {
            printf("Quiz %d: ", j + 1);
            scanf("%d", &quizGrades[i][j]);
        }
    }

    printf("\n");

    // Calculate total and average score for each student
    for (int i = 0; i < numStudents; i++) {
        int totalScore = 0;
        for (int j = 0; j < numQuizzes; j++) {
            totalScore += quizGrades[i][j];
        }
        double averageScore = (double)totalScore / numQuizzes;

        printf("Student %d:\n", i + 1);
        printf("Total Score: %d\n", totalScore);
        printf("Average Score: %.2f\n\n", averageScore);
    }

    // Calculate average, high, and low scores for each quiz
    for (int j = 0; j < numQuizzes; j++) {
        int totalScore = 0;
        int highScore = 0;
        int lowScore = 100;  // Assuming grades are between 0 and 100

        for (int i = 0; i < numStudents; i++) {
            totalScore += quizGrades[i][j];
            if (quizGrades[i][j] > highScore) {
                highScore = quizGrades[i][j];
            }
            if (quizGrades[i][j] < lowScore) {
                lowScore = quizGrades[i][j];
            }
        }

        double averageScore = (double)totalScore / numStudents;

        printf("Quiz %d:\n", j + 1);
        printf("Average Score: %.2f\n", averageScore);
        printf("High Score: %d\n", highScore);
        printf("Low Score: %d\n\n", lowScore);
    }

    return 0;
}

