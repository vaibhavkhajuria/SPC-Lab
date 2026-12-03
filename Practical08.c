#include <stdio.h>
int main()
{
    int a = 10, b = 25, c = 15;
    // Ternary Operator
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum Number = %d\n", max);
    // Type Casting
    int x = 10;
    float y = (float)x;
    char ch = (char)65;
    int z = (int)12.5;
    printf("\nInt to Float = %.2f\n", y);
    printf("Int to Char = %c\n", ch);
    printf("Float to Int = %d\n", z);
    return 0;
}
