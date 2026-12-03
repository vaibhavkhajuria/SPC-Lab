#include <stdio.h>
int main()
{
    int n, temp, digit, sum = 0;
    // Input number
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    // Check Armstrong number
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
    }
    // Display result
    if (sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);
    return 0;
}
