#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,d,n;
    scanf("%d", &n);
    a = n / 1000;
    d = n % 10;
    printf("%d\n",a+d);
    return 0;
}
