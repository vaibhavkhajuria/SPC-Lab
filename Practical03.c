#include <stdio.h>

#define PI 3.14159                  // constant
#define SQUARE(x) ((x) * (x))       // macro with argument

int main()
{
    float r = 5.0;
    /* Comments are ignored by the compiler,
       so they do not change the output. */
    printf("Radius = %.2f\n", r);
    printf("Area = %.2f\n", PI * SQUARE(r));
    printf("Circumference = %.2f\n", 2 * PI * r);
    // printf("This line is commented out");
    return 0;
}
