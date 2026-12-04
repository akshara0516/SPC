#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    a = a - b;
    b = b + a;
    a = b - a;
    printf("%d\n", a);
    printf("%d\n", b);
    return 0;
}
