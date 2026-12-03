#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex a, struct Complex b)
{
    struct Complex s = { a.real + b.real, a.imag + b.imag };
    return s;
}

int main()
{
    struct Complex x, y, z;
    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &x.real, &x.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &y.real, &y.imag);

    z = add(x, y);
    printf("Sum = %.1f %+.1fi\n", z.real, z.imag);
    return 0;
}
