#include <stdio.h>

#define MAX_STUDENTS 50

struct Student {
    int rollNumber;
    char name[60];
    float marks;
};

int main(void)
{
    struct Student students[MAX_STUDENTS];
    int count, i;

    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_STUDENTS) {
        printf("Invalid count.\n");
        return 1;
    }

    for (i = 0; i < count; i++) {
        printf("\nStudent %d roll number: ", i + 1);
        if (scanf("%d", &students[i].rollNumber) != 1) return 1;
        printf("Student %d name (one word): ", i + 1);
        if (scanf("%59s", students[i].name) != 1) return 1;
        printf("Student %d marks (0-100): ", i + 1);
        if (scanf("%f", &students[i].marks) != 1 || students[i].marks < 0 || students[i].marks > 100) return 1;
    }

    printf("\n%-12s %-20s %s\n", "Roll No.", "Name", "Marks");
    for (i = 0; i < count; i++) {
        printf("%-12d %-20s %.2f\n", students[i].rollNumber, students[i].name, students[i].marks);
    }
    return 0;
}
