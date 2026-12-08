#include <stdio.h>

#define PI 3.14159            // symbolic constant
#define MAX 100               // symbolic constant
#define SQUARE(x) ((x) * (x)) // macro with argument
#define AREA(r) (PI * (r) * (r))
#define DEBUG

int main()
{
    int r = 5;

    // This single-line comment is ignored by the compiler
    /* printf("This line is inside a comment and will not run\n"); */

    printf("Value of MAX = %d\n", MAX);
    printf("Value of PI  = %.5f\n", PI);
    printf("Square of %d = %d\n", r, SQUARE(r));
    printf("Area of circle with radius %d = %.2f\n", r, AREA(r));

#ifdef DEBUG
    printf("DEBUG mode is ON\n");
#endif

    return 0;
}
