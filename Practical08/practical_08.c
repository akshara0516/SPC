#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    int i = 7, j = 2;
    float f = 9.99f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    /* nested ternary operator */
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type casting ---\n");
    printf("int / int            : %d / %d = %d\n", i, j, i / j);
    printf("(float)int / int     : %.2f\n", (float)i / j);
    printf("(int)float %.2f      : %d\n", f, (int)f);
    printf("(int)char '%c'        : %d\n", ch, (int)ch);
    printf("(char)int 100        : %c\n", (char)100);
    printf("char + int ('A' + 2) : %c\n", (char)(ch + 2));
    printf("float to double      : %.6f\n", (double)f);

    return 0;
}
