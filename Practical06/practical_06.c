#include <stdio.h>
#include <limits.h>

int main(void)
{
    int a = 17, b = 5;
    unsigned short us = 65535;

    printf("---- Size of data types ----\n");
    printf("%-20s %zu bytes\n", "char", sizeof(char));
    printf("%-20s %zu bytes\n", "short", sizeof(short));
    printf("%-20s %zu bytes\n", "int", sizeof(int));
    printf("%-20s %zu bytes\n", "long", sizeof(long));
    printf("%-20s %zu bytes\n", "long long", sizeof(long long));
    printf("%-20s %zu bytes\n", "unsigned int", sizeof(unsigned int));
    printf("%-20s %zu bytes\n", "float", sizeof(float));
    printf("%-20s %zu bytes\n", "double", sizeof(double));
    printf("%-20s %zu bytes\n", "long double", sizeof(long double));

    printf("\n---- Range of some types ----\n");
    printf("INT_MIN  = %d\n", INT_MIN);
    printf("INT_MAX  = %d\n", INT_MAX);
    printf("UINT_MAX = %u\n", UINT_MAX);
    printf("SHRT_MAX = %d\n", SHRT_MAX);
    printf("CHAR_MAX = %d\n", CHAR_MAX);

    printf("\n---- Arithmetic operations (a = %d, b = %d) ----\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("(float)a / b = %.2f\n", (float)a / b);

    us = us + 1;                       /* unsigned short overflow wraps to 0 */
    printf("\nunsigned short 65535 + 1 = %u\n", us);

    return 0;
}
