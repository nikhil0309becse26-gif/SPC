#include <stdio.h>

int main(void)
{
    char grade;

    printf("Enter grade (A, B, C, D, or F): ");
    if (scanf(" %c", &grade) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (grade) {
        case 'A':
        case 'a':
            printf("Excellent performance.\n");
            break;
        case 'B':
        case 'b':
            printf("Very good performance.\n");
            break;
        case 'C':
        case 'c':
            printf("Good effort. Keep practising.\n");
            break;
        case 'D':
        case 'd':
            printf("You passed. More revision will help.\n");
            break;
        case 'F':
        case 'f':
            printf("Needs improvement. Review the topics and try again.\n");
            break;
        default:
            printf("Unknown grade. Please enter A, B, C, D, or F.\n");
            return 1;
    }

    return 0;
}
