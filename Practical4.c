#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf(" %49[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n----- Student Details -----\n");
    printf("Name      : %s\n", name);
    printf("Age       : %d\n", age);
    printf("Subject 1 : %.2f\n", m1);
    printf("Subject 2 : %.2f\n", m2);
    printf("Subject 3 : %.2f\n", m3);
    printf("Total     : %.2f\n", m1 + m2 + m3);
    return 0;
}
