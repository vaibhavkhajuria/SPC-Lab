#include <stdio.h>
int main()
{
    int a = 0, b = 1, c, n, sum = 0, i;
    // (a) First 10 Fibonacci Numbers
    printf("Fibonacci Series: ");
    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    // (b) Sum of Even Numbers Till N
    printf("\nEnter N: ");
    scanf("%d", &n);
    for(i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of Even Numbers = %d\n", sum);

    // (c) Continue Statement
    printf("Continue: ");
    for(i = 1; i <= 5; i++)
    {
        if(i == 2)
            continue;
        printf("%d ", i);
    }
    // Break Statement
    printf("\nBreak: ");
    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
            break;
        printf("%d ", i);
    }
    // Goto Statement
    printf("\nGoto: ");
    i = 1;
start:
    printf("%d ", i);
    i++;
    if(i <= 3)
        goto start;
    return 0;
}
