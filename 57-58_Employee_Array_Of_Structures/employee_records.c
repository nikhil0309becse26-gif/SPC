#include <stdio.h>

#define MAX_EMPLOYEES 5
#define SKILL_COUNT 3

struct Employee {
    int employeeId;
    char name[60];
    double salary;
    char skills[SKILL_COUNT][30]; /* Array inside a structure. */
};

int main(void)
{
    struct Employee employees[MAX_EMPLOYEES]; /* Array of structures. */
    int count, i, j;

    printf("Enter number of employees (1 to %d): ", MAX_EMPLOYEES);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_EMPLOYEES) {
        printf("Invalid employee count.\n");
        return 1;
    }

    for (i = 0; i < count; i++) {
        printf("\nEmployee %d ID: ", i + 1);
        if (scanf("%d", &employees[i].employeeId) != 1) return 1;
        printf("Employee %d name (one word): ", i + 1);
        if (scanf("%59s", employees[i].name) != 1) return 1;
        printf("Employee %d salary: ", i + 1);
        if (scanf("%lf", &employees[i].salary) != 1 || employees[i].salary < 0) return 1;
        for (j = 0; j < SKILL_COUNT; j++) {
            printf("Enter skill %d (one word): ", j + 1);
            if (scanf("%29s", employees[i].skills[j]) != 1) return 1;
        }
    }

    printf("\nEMPLOYEE INFORMATION\n");
    for (i = 0; i < count; i++) {
        printf("\nID: %d | Name: %s | Salary: %.2f\n",
               employees[i].employeeId, employees[i].name, employees[i].salary);
        printf("Skills: ");
        for (j = 0; j < SKILL_COUNT; j++) {
            printf("%s%s", employees[i].skills[j], j + 1 == SKILL_COUNT ? "" : ", ");
        }
        printf("\n");
    }
    return 0;
}
