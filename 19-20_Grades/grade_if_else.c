#include <stdio.h>

int main(void)
{
    float marks;
    char grade;

    printf("Enter marks out of 100: ");
    if (scanf("%f", &marks) != 1 || marks < 0.0f || marks > 100.0f) {
        printf("Please enter marks from 0 to 100.\n");
        return 1;
    }

    if (marks >= 90.0f) {
        grade = 'A';
    } else if (marks >= 80.0f) {
        grade = 'B';
    } else if (marks >= 70.0f) {
        grade = 'C';
    } else if (marks >= 60.0f) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    return 0;
}
