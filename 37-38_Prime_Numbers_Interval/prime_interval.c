#include <stdio.h>

int is_prime(int number)
{
    int divisor;
    if (number < 2) {
        return 0;
    }
    for (divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int lower, upper, number, found = 0;

    printf("Enter lower and upper limits: ");
    if (scanf("%d %d", &lower, &upper) != 2 || lower > upper) {
        printf("Please enter valid limits in ascending order.\n");
        return 1;
    }

    printf("Prime numbers between %d and %d: ", lower, upper);
    for (number = lower; number <= upper; number++) {
        if (is_prime(number)) {
            printf("%d ", number);
            found = 1;
        }
        if (number == 2147483647) { /* Avoid signed overflow at INT_MAX. */
            break;
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
    return 0;
}
