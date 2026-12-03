#include <stdio.h>

int main()
{
    int m[100], n, i, j, total = 0, high, low;
    printf("Enter number of students (1-100): ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &m[i]);
        total += m[i];
    }
    high = low = m[0];
    for (i = 1; i < n; i++) {
        if (m[i] > high) high = m[i];
        if (m[i] < low)  low = m[i];
    }
    printf("Total = %d\nAverage = %.2f\n", total, (float)total / n);
    printf("Highest = %d\nLowest = %d\n", high, low);

    int a[2][2], b[2][2];
    printf("Enter 4 elements of matrix A: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    printf("Enter 4 elements of matrix B: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("Sum matrix:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++)
            printf("%d\t", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}
