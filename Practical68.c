#include <stdio.h>
int main()
{
    int n, num = 1;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        {
            int temp = num + i - 1;
            for(int j = 1; j <= i; j++)
            {
                printf("%d", temp);
                if(j < i) printf(" ");
                temp--;
            }
        }
        else
        {
            for(int j = 1; j <= i; j++)
            {
                printf("%d", num);
                if(j < i) printf(" ");
                num++;
            }
        }
        if(i % 2 == 0)
            num = num + i;
        printf("\n");
    }
    return 0;
}
