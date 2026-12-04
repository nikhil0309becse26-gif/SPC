#include <stdio.h>

int main(void)
{
    int n, number;
    long long sum = 0;

    printf("Enter the upper limit N: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    for (number = 2; number <= n; number += 2) {
        sum += number;
    }

    printf("Sum of even numbers from 1 to %d = %lld\n", n, sum);
    return 0;
}
