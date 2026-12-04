#include <stdio.h>

int main(void)
{
    int i;
    unsigned long long first = 0, second = 1;

    printf("First 10 Fibonacci numbers: ");
    for (i = 0; i < 10; i++) {
        printf("%llu", first);
        if (i < 9) {
            unsigned long long next = first + second;
            first = second;
            second = next;
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
