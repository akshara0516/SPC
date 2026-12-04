#include <stdio.h>
void printSequence(int n)
{
    int i;
    printf("Sequence:");
    for(i = 1; i <= n; i++)
    {
        printf(" %d", i);
    }
    printf("\nFinal Counter: %d\n", i);
}
int main()
{
    int n;
    if(scanf("%d", &n)== 1){
        printSequence(n);
    }
    return 0;
}
