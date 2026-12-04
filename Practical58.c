#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int N;
    scanf("%d", &N);
    for(int i = 7; i >= 0; i--)
    {
        printf("%d", (N >> i) & 1);
    }
    return 0;
}
