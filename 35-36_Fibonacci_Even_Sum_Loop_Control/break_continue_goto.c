#include <stdio.h>

int main(void)
{
    int number;

    printf("Loop-control demonstration (1 to 10):\n");
    for (number = 1; number <= 10; number++) {
        if (number == 3) {
            continue;  // Skip this iteration.
        }
        if (number == 8) {
            break;     // Exit the loop.
        }
        printf("%d ", number);
    }
    printf("\nThe continue statement skipped 3; break stopped before 8.\n");

    printf("Demonstrating goto: ");
    goto message;
    printf("This line is skipped.\n");

message:
    printf("control moved to the labelled statement.\n");
    return 0;
}
