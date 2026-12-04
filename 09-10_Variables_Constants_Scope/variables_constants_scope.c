#include <stdio.h>

const float GST_RATE = 0.18f;  // File-scope constant
int globalCount = 10;          // File-scope global variable

int main(void)
{
    int studentAge = 18;
    float temperature = 26.5f;
    char section = 'A';
    const int DAYS_IN_WEEK = 7;

    printf("Integer variable (age): %d\n", studentAge);
    printf("Float variable (temperature): %.1f\n", temperature);
    printf("Character variable (section): %c\n", section);
    printf("Local constant (days in a week): %d\n", DAYS_IN_WEEK);
    printf("Global variable: %d\n", globalCount);
    printf("Global constant (GST rate): %.2f\n", GST_RATE);

    {
        int blockValue = 50;  // Visible only inside this block
        printf("Block-scope variable: %d\n", blockValue);
    }

    // Naming convention: use meaningful names such as studentAge.
    // A variable declared inside a block is not available outside that block.
    return 0;
}
