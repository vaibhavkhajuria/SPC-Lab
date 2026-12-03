#include <stdio.h>

#define MAX_MARKS 100

int college_code = 101;             // global variable

int main()
{
    int student_age = 18;           // local variables
    float percentage = 86.5f;
    char grade = 'A';
    const float PI = 3.14f;         // constant

    printf("Age = %d\n", student_age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f, Max marks = %d\n", PI, MAX_MARKS);
    printf("Global college code = %d\n", college_code);

    {
        int student_age = 25;       // block scope
        printf("Inside block, age = %d\n", student_age);
    }
    printf("Outside block, age = %d\n", student_age);
    return 0;
}
