#include <stdio.h>

int main(void)
{
    unsigned int terms, i;
    unsigned long long first = 0, second = 1;

    printf("How many Fibonacci terms do you want (1 to 94)? ");
    if (scanf("%u", &terms) != 1 || terms < 1 || terms > 94) {
        printf("Please enter a number from 1 to 94.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (i = 0; i < terms; i++) {
        printf("%llu", first);
        if (i + 1 < terms) {
            unsigned long long next = first + second;
            first = second;
            second = next;
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
