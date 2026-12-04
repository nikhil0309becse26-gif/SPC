#include <stdio.h>

int main(void)
{
    short int smallNumber = 120;
    int regularNumber = 25000;
    long int largeNumber = 100000L;
    long long int veryLargeNumber = 9000000000LL;
    unsigned int positiveCount = 42U;
    float price = 19.5f;
    double preciseValue = 3.1415926535;
    char letter = 'C';

    printf("Values and their sizes using sizeof:\n");
    printf("short int       : %d, %zu bytes\n", smallNumber, sizeof(smallNumber));
    printf("int             : %d, %zu bytes\n", regularNumber, sizeof(regularNumber));
    printf("long int        : %ld, %zu bytes\n", largeNumber, sizeof(largeNumber));
    printf("long long int   : %lld, %zu bytes\n", veryLargeNumber, sizeof(veryLargeNumber));
    printf("unsigned int    : %u, %zu bytes\n", positiveCount, sizeof(positiveCount));
    printf("float           : %.2f, %zu bytes\n", price, sizeof(price));
    printf("double          : %.10f, %zu bytes\n", preciseValue, sizeof(preciseValue));
    printf("char            : %c, %zu byte(s)\n", letter, sizeof(letter));

    printf("\nSample arithmetic: %d + %d = %d\n", regularNumber, smallNumber,
           regularNumber + smallNumber);
    return 0;
}
