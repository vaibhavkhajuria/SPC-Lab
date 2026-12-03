#include <stdio.h>

int total = 100;

void counter(void)
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto = %d, static = %d\n", a, s);
}

void showTotal(void)
{
    extern int total;
    printf("extern total = %d\n", total);
}

int main()
{
    register int i;
    for (i = 1; i <= 3; i++)
        counter();
    showTotal();
    return 0;
}
