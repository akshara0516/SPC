#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter initial velocity u: ");
    scanf("%lf", &u);
    printf("Enter acceleration a    : ");
    scanf("%lf", &a);
    printf("Enter time t            : ");
    scanf("%lf", &t);
    printf("Enter b (for T and H)   : ");
    scanf("%lf", &b);
    printf("Enter c (for T)         : ");
    scanf("%lf", &c);
    printf("Enter p (for H)         : ");
    scanf("%lf", &p);

    V = u + a * t;                       /* (i)   */
    S = u * t + 0.5 * a * t * t;         /* (ii)  */
    T = 2 * a + sqrt(b) + 9 * c;         /* (iii) */
    H = sqrt(pow(b, 2) + pow(p, 2));     /* (iv)  */

    printf("\n(i)   V = u + at          = %.2f\n", V);
    printf("(ii)  S = ut + 1/2at^2    = %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b)+9c = %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2) = %.2f\n", H);

    return 0;
}
