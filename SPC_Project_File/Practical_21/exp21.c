#include <stdio.h>

int globalCount = 50;     // global variable (defined here)

void counter()
{
    auto int a = 0;       // auto: created again on every call
    static int s = 0;     // static: created once, keeps its value
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    auto int x = 10;
    register int r = 5;
    int i;
    extern int globalCount;   // declaration of the global variable

    printf("auto x = %d\n", x);
    printf("register r = %d\n", r);
    printf("extern globalCount = %d\n", globalCount);

    printf("\nCalling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();
    return 0;
}
