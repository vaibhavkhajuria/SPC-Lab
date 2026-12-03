#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[50];
    int n, i;
    printf("Enter number of students (max 50): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter roll, name, marks: ");
        scanf("%d %49s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nRoll\tName\tMarks\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
