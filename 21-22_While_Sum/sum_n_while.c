#include <stdio.h>

int main(void)
{
    unsigned int n, counter = 1;
    unsigned long long sum = 0;

    printf("Enter a natural number (1 to 1000000000): ");
    if (scanf("%u", &n) != 1 || n < 1 || n > 1000000000U) {
        printf("Please enter a number between 1 and 1000000000.\n");
        return 1;
    }

    while (counter <= n) {
        sum += counter;
        counter++;
    }

    printf("Sum of first %u natural numbers = %llu\n", n, sum);
    return 0;
}
