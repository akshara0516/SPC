#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,count = 0;
    scanf("%d", &n);
    for(int i = 1; i*i <= n ; i++){
        {
            printf(" ");
            printf("%d", i*i);
            count++;
        }
    }
    printf("\n%d", count);
    return 0;
}
