#include <stdio.h>

struct Distance {
    int   feet;
    float inch;
};

int main(void)
{
    struct Distance d1, d2, sum;

    printf("Enter feet and inches of first distance : ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter feet and inches of second distance: ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    while (sum.inch >= 12) {          /* convert inches into feet */
        sum.inch -= 12;
        sum.feet++;
    }

    printf("\nDistance 1 = %d ft %.1f in\n", d1.feet, d1.inch);
    printf("Distance 2 = %d ft %.1f in\n", d2.feet, d2.inch);
    printf("Sum        = %d ft %.1f in\n", sum.feet, sum.inch);

    return 0;
}
