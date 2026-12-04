#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[80];
    int age;
    float marks1, marks2, marks3;

    printf("Enter your full name: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        printf("Invalid name input.\n");
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1 || age < 0) {
        printf("Invalid age.\n");
        return 1;
    }

    printf("Enter marks in three subjects (0 to 100 each): ");
    if (scanf("%f %f %f", &marks1, &marks2, &marks3) != 3 ||
        marks1 < 0 || marks1 > 100 ||
        marks2 < 0 || marks2 > 100 ||
        marks3 < 0 || marks3 > 100) {
        printf("Please enter three valid marks between 0 and 100.\n");
        return 1;
    }

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("Name     : %s\n", name);
    printf("Age      : %d\n", age);
    printf("Subject 1: %.2f\n", marks1);
    printf("Subject 2: %.2f\n", marks2);
    printf("Subject 3: %.2f\n", marks3);
    printf("Total    : %.2f / 300\n", marks1 + marks2 + marks3);
    printf("Average  : %.2f\n", (marks1 + marks2 + marks3) / 3.0f);
    printf("=====================================\n");

    return 0;
}
