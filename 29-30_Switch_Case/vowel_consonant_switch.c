#include <ctype.h>
#include <stdio.h>

int main(void)
{
    char letter;

    printf("Enter an alphabet: ");
    if (scanf(" %c", &letter) != 1 || !isalpha((unsigned char)letter)) {
        printf("Please enter a valid alphabet character.\n");
        return 1;
    }

    switch (tolower((unsigned char)letter)) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a vowel.\n", letter);
            break;
        default:
            printf("%c is a consonant.\n", letter);
    }

    return 0;
}
