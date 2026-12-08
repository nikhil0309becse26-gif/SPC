#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary[3];      // array within structure (3 months)
};

int main()
{
    struct Employee emp[5];   // array of structure
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d - ID: ", i + 1);
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Salary of 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\n%-5s %-15s %-9s %-9s %-9s %-10s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("-------------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%-5d %-15s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf(" %-9.0f", emp[i].salary[j]);
            total = total + emp[i].salary[j];
        }
        printf(" %-10.0f\n", total);
    }
    return 0;
}
