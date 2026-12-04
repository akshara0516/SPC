#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int N,K;
    scanf("%d %d",&N, &K);
    int x = 1 << K;
    printf("Set: %d\n", N | x);
    printf("Clear: %d\n", N & ~x);
    printf("Toggle: %d\n", N^x);
    return 0;
}
