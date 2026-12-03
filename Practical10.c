#include <stdio.h>

int main()
{
    int marks;
    char grade;
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
        return 1;
    } else if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 50)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);
    switch (grade) {
        case 'A': printf("Remark: Excellent\n"); break;
        case 'B': printf("Remark: Very Good\n"); break;
        case 'C': printf("Remark: Good\n"); break;
        case 'D': printf("Remark: Pass\n"); break;
        default : printf("Remark: Fail\n");
    }
    return 0;
}
