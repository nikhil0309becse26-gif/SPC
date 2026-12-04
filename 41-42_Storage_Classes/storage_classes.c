#include <stdio.h>

int externalValue = 100; /* Has external linkage. */

void show_static_value(void)
{
    static int callCount = 0; /* Retains its value between function calls. */
    callCount++;
    printf("static callCount = %d\n", callCount);
}

int main(void)
{
    auto int automaticValue = 10;
    register int registerValue;
    extern int externalValue; /* Refers to the file-scope externalValue. */

    printf("auto variable = %d\n", automaticValue);
    for (registerValue = 1; registerValue <= 3; registerValue++) {
        printf("register loop value = %d\n", registerValue);
    }

    show_static_value();
    show_static_value();
    show_static_value();
    printf("extern variable = %d\n", externalValue);
    return 0;
}
