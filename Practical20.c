#include <stdio.h>

void printOdd(int a, int b)
{
    int i;

    for(i = a; i <= b; i++)
    {
        if(i % 2 != 0)
            printf("%d ", i);
    }
}

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    printOdd(a, b);

    return 0;
}
