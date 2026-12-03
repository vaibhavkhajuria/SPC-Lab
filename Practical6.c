#include <stdio.h>

int main()
{
    printf("Size of char        : %zu byte\n", sizeof(char));
    printf("Size of short int   : %zu bytes\n", sizeof(short int));
    printf("Size of int         : %zu bytes\n", sizeof(int));
    printf("Size of long int    : %zu bytes\n", sizeof(long int));
    printf("Size of long long   : %zu bytes\n", sizeof(long long));
    printf("Size of float       : %zu bytes\n", sizeof(float));
    printf("Size of double      : %zu bytes\n", sizeof(double));
    printf("Size of long double : %zu bytes\n", sizeof(long double));

    unsigned int a = 20, b = 6;
    float x = 7.5f, y = 2.5f;
    printf("\nSum = %u, Difference = %u\n", a + b, a - b);
    printf("Product = %.2f, Quotient = %.2f\n", x * y, x / y);
    return 0;
}
