#include <stdio.h>
#include <string.h>

void reverse(char s[])        // user-defined strrev()
{
    int i, j = strlen(s) - 1;
    char temp;
    for (i = 0; i < j; i++, j--)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int main()
{
    char s1[100], s2[100];
    int choice, result;

    do
    {
        printf("\n----- MENU -----\n");
        printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n");
        printf("5. strrev\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %lu\n", (unsigned long)strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                result = strcmp(s1, s2);
                if (result == 0)
                    printf("Strings are equal\n");
                else if (result < 0)
                    printf("%s is smaller than %s\n", s1, s2);
                else
                    printf("%s is greater than %s\n", s1, s2);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                reverse(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
