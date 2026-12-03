#include <stdio.h>
// Function to calculate factorial
int factorial(int n)
{
    int f = 1;
    for(int i = 1; i <= n; i++)
        f *= i;
    return f;
}
// Function to check prime number
int prime(int n)
{
    for(int i = 2; i < n; i++)
        if(n % i == 0)
            return 0;
    return n > 1;
}
// Function to swap two numbers
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int n, a, b;
    // Factorial
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial = %d\n", factorial(n));
    // Prime Number
    if(prime(n))
        printf("%d is Prime\n", n);
    else
        printf("%d is Not Prime\n", n);
    // Swapping
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
   swap(&a, &b);
    printf("After Swapping: a = %d, b = %d", a, b);
    return 0;
}
