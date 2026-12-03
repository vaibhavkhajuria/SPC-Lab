#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Enter id, name, 3 salaries: ");
        scanf("%d %29s", &e[i].id, e[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &e[i].salary[j]);
    }

    printf("\nID\tName\tMonth1\tMonth2\tMonth3\n");
    for (i = 0; i < 5; i++) {
        printf("%d\t%s", e[i].id, e[i].name);
        for (j = 0; j < 3; j++)
            printf("\t%.0f", e[i].salary[j]);
        printf("\n");
    }
    return 0;
}
