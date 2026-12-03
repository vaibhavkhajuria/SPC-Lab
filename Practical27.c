#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

struct Distance add(struct Distance a, struct Distance b)
{
    struct Distance s;
    s.feet = a.feet + b.feet;
    s.inch = a.inch + b.inch;
    while (s.inch >= 12) {
        s.inch -= 12;
        s.feet++;
    }
    return s;
}

int main()
{
    struct Distance d1, d2, r;
    printf("Enter first distance (feet inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    r = add(d1, d2);
    printf("Sum = %d feet %.1f inch\n", r.feet, r.inch);
    return 0;
}
