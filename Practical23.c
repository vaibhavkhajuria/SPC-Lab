#include <stdio.h>

int main()
{
    int a[100], visited[100] = {0};
    int n, i, j, count, found = 0;

    printf("Enter size (1-100): ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            continue;
        count = 0;
        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 0)
        {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (found == 0)
        printf("None");
    printf("\n");
    return 0;
}