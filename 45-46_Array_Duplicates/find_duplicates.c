#include <stdio.h>

#define MAX 100

int main(void)
{
    int values[MAX], count, i, j, alreadyPrinted, found = 0;

    printf("Enter array size (1 to %d): ", MAX);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers: ", count);
    for (i = 0; i < count; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Duplicate value(s): ");
    for (i = 0; i < count; i++) {
        alreadyPrinted = 0;
        for (j = 0; j < i; j++) {
            if (values[j] == values[i]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (alreadyPrinted) continue;

        for (j = i + 1; j < count; j++) {
            if (values[j] == values[i]) {
                printf("%d ", values[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
