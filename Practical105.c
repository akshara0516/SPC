#include <stdio.h>

int isSquare(int n)
{
    int i;

    if(n < 0)
        return 0;

    for(i = 0; i * i <= n; i++)
    {
        if(i * i == n)
            return 1;
    }

    return 0;
}

int main()
{
    int n;
    scanf("%d", &n);

    if(isSquare(n))
        printf("Square");
    else
        printf("Not Square");

    return 0;
}
