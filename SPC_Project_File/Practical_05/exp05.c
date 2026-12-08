#include <stdio.h>

#define COLLEGE "Chitkara University"

int globalVar = 100;          // global variable

void show()
{
    int localVar = 20;        // local to show()
    printf("Inside show(): globalVar = %d, localVar = %d\n",
           globalVar, localVar);
}

int main()
{
    int age = 20;             // int variable
    float height = 5.9f;      // float variable
    char grade = 'A';         // char variable
    const float PI = 3.14159f;   // constant
    int student_marks = 85;      // snake_case name
    int studentRollNo = 101;     // camelCase name

    printf("College : %s\n", COLLEGE);
    printf("Age = %d, Height = %.1f, Grade = %c\n", age, height, grade);
    printf("PI = %.5f\n", PI);
    printf("student_marks = %d, studentRollNo = %d\n",
           student_marks, studentRollNo);

    show();
    {
        int age = 25;         // inner block variable hides outer age
        printf("Inner block: age = %d\n", age);
    }
    printf("Outer block: age = %d\n", age);
    printf("globalVar in main() = %d\n", globalVar);
    return 0;
}
