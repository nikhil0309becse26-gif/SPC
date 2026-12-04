#include <limits.h>
#include <stdio.h>

int main(void)
{
    long long number;
    unsigned long long value, reversed = 0;
    int isNegative;
    const unsigned long long negativeLimit = (unsigned long long)LLONG_MAX + 1ULL;

    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    isNegative = (number < 0);
    value = isNegative ? 0ULL - (unsigned long long)number
                       : (unsigned long long)number;

    do {
        unsigned long long digit = value % 10ULL;
        if (reversed > (ULLONG_MAX - digit) / 10ULL) {
            printf("The reversed value is too large to represent.\n");
            return 1;
        }
        reversed = reversed * 10ULL + digit;
        value /= 10ULL;
    } while (value > 0ULL);

    if ((!isNegative && reversed > (unsigned long long)LLONG_MAX) ||
        (isNegative && reversed > negativeLimit)) {
        printf("The reversed value is outside the long long range.\n");
        return 1;
    }

    if (isNegative && reversed == negativeLimit) {
        printf("Reversed number = %lld\n", LLONG_MIN);
    } else if (isNegative) {
        printf("Reversed number = -%llu\n", reversed);
    } else {
        printf("Reversed number = %llu\n", reversed);
    }

    return 0;
}
