#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0)
    {
        digit = temp % 10;        // last digit
        rev = rev * 10 + digit;   // build reverse
        count++;                  // count digits
        temp = temp / 10;         // remove last digit
    }

    printf("Number of digits in %d = %d\n", num, count);
    printf("Reverse of %d = %d\n", num, rev);
    return 0;
}
