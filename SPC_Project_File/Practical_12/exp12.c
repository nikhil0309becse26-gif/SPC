#include <stdio.h>

int main()
{
    int num, temp, digit, n = 0, p, power;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // count the number of digits
    for (temp = num; temp > 0; temp = temp / 10)
        n++;

    // add digit^n for every digit
    for (temp = num; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;
        for (p = 1; p <= n; p++)
            power = power * digit;
        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
