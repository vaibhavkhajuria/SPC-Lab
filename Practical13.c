#include <stdio.h>

int main()
{
    int n, count = 0;
    long long rev = 0;
    printf("Enter a positive number: ");
    scanf("%d", &n);

    do {
        rev = rev * 10 + n % 10;
        n /= 10;
        count++;
    } while (n != 0);

    printf("Number of digits = %d\n", count);
    printf("Reversed number = %lld\n", rev);
    return 0;
}
