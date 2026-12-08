#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter details of student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-8s %-20s %-8s\n", "Roll No", "Name", "Marks");
    printf("---------------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-8d %-20s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
