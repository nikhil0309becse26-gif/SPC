#include <stdio.h>

#define MAX_STUDENTS 100

int main(void)
{
    int marks[MAX_STUDENTS];
    int count, i, highest, lowest;
    long long total = 0;

    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_STUDENTS) {
        printf("Invalid student count.\n");
        return 1;
    }

    for (i = 0; i < count; i++) {
        printf("Enter marks for student %d (0-100): ", i + 1);
        if (scanf("%d", &marks[i]) != 1 || marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks.\n");
            return 1;
        }
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < count; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("\nMarks: ");
    for (i = 0; i < count; i++) printf("%d ", marks[i]);
    printf("\nAverage = %.2f\n", (double)total / count);
    printf("Highest = %d\nLowest = %d\n", highest, lowest);
    return 0;
}
