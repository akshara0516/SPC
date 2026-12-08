#include <stdio.h>

#define PI 3.14159                       /* symbolic constant */
#define COLLEGE "Chitkara University"    /* string constant   */
#define SQUARE(x) ((x) * (x))            /* function-like macro */
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define DEBUG                            /* used by #ifdef below */

int main(void)
{
    float r = 5.0;

    printf("College          : %s\n", COLLEGE);
    printf("Value of PI      : %.5f\n", PI);
    printf("Area (r = %.1f)   : %.2f\n", r, PI * SQUARE(r));
    printf("Square of 7      : %d\n", SQUARE(7));
    printf("Max of 12 and 20 : %d\n", MAX(12, 20));
    printf("File: %s, Line: %d\n", __FILE__, __LINE__);

#ifdef DEBUG
    printf("DEBUG mode is ON\n");
#endif

    // printf("This line is commented, so it is NOT executed\n");
    /* printf("This line is also commented out\n"); */

    return 0;
}
