#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!\n");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Marks = %d, Grade = %c\n", marks, grade);

    switch (grade)
    {
        case 'A': printf("Remarks: Excellent\n");  break;
        case 'B': printf("Remarks: Very Good\n");  break;
        case 'C': printf("Remarks: Good\n");       break;
        case 'D': printf("Remarks: Satisfactory\n"); break;
        case 'F': printf("Remarks: Fail, try again\n"); break;
        default:  printf("Remarks: Unknown\n");
    }
    return 0;
}
