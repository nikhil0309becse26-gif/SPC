#include <stdio.h>
#include <string.h>

#define SIZE 200

void reverse_string(char text[])
{
    size_t left = 0;
    size_t right = strlen(text);
    if (right == 0) return;
    right--;
    while (left < right) {
        char temporary = text[left];
        text[left] = text[right];
        text[right] = temporary;
        left++;
        right--;
    }
}

int main(void)
{
    char first[SIZE], second[SIZE], copy[SIZE];
    int choice;

    printf("Enter first string (no spaces): ");
    if (scanf("%199s", first) != 1) return 1;
    printf("Enter second string (no spaces): ");
    if (scanf("%199s", second) != 1) return 1;

    do {
        printf("\n--- String Operations ---\n");
        printf("1. strlen (length)\n");
        printf("2. strcmp (compare)\n");
        printf("3. strcpy (copy first into copy)\n");
        printf("4. strcat (append second to first)\n");
        printf("5. reverse first string\n");
        printf("0. Exit\n");
        printf("Choose an option: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid choice.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Length of first string = %zu\n", strlen(first));
                printf("Length of second string = %zu\n", strlen(second));
                break;
            case 2: {
                int result = strcmp(first, second);
                if (result == 0) printf("The strings are equal.\n");
                else if (result < 0) printf("First string is lexicographically smaller.\n");
                else printf("First string is lexicographically greater.\n");
                break;
            }
            case 3:
                strcpy(copy, first);
                printf("Copied string = %s\n", copy);
                break;
            case 4:
                if (strlen(first) + strlen(second) >= SIZE) {
                    printf("Cannot concatenate: combined string is too long.\n");
                } else {
                    strcat(first, second);
                    printf("After concatenation, first string = %s\n", first);
                }
                break;
            case 5:
                reverse_string(first);
                printf("Reversed first string = %s\n", first);
                break;
            case 0:
                printf("Exiting.\n");
                break;
            default:
                printf("Please choose a listed option.\n");
        }
    } while (choice != 0);

    return 0;
}
