#include <stdio.h>

int main(void)
{
    long long number;
    unsigned long long value;
    int digits = 0;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // This conversion also handles the most negative long long value safely.
    value = (number < 0) ? 0ULL - (unsigned long long)number
                         : (unsigned long long)number;

    do {
        digits++;
        value /= 10ULL;
    } while (value > 0ULL);

    printf("Number of digits = %d\n", digits);
    return 0;
}
