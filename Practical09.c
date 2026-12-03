#include <stdio.h>
#include <math.h>
int main()
{
    float u, a, t, b, c, p, V, S, T, H;
    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t); // Input values
    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p); // Input values

    V = u + a*t;   // (i) V = u + at
    S = u*t + 0.5*a*t*t; // (ii) S = ut + (1/2)at²
    T = 2*a + sqrt(b) + 9*c; // (iii) T = 2a + √b + 9c
    H = sqrt(b*b + p*p);   // (iv) H = √(b² + p²)

    printf("\nV = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
    return 0;
}
