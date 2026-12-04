#include <stdio.h>
int main()
{
    int T, a, b, c;
    scanf("%d", &T);
    for(int i = 1; i <= T; i++)
    {
        scanf("%d %d %d", &a, &b, &c);
        if(a + b > c && b + c > a && c + a > b)
        {
            if(a == b && b == c)
            {
                printf("Equilateral\n");
            }
            else if(a == b || b == c || c == a)
            {
                printf("Isosceles\n");
            }
            else
            {
                printf("Scalene\n");
            }
        }
        else
        {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
