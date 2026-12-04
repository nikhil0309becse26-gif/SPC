#include <stdio.h>

long long integer_power(int base, int exponent)
{
    long long result = 1;
    int i;
    for (i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

int main(void)
{
    long long number, temp, sum = 0;
    int digits = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    digits = (number == 0) ? 1 : 0;
    for (temp = number; temp > 0; temp /= 10) {
        digits++;
    }

    for (temp = number; temp > 0; temp /= 10) {
        int digit = (int)(temp % 10);
        sum += integer_power(digit, digits);
    }
    // For input 0, the digit-power sum is also 0.

    if (sum == number) {
        printf("%lld is an Armstrong number.\n", number);
    } else {
        printf("%lld is not an Armstrong number.\n", number);
    }

    return 0;
}
