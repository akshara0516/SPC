#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    int p = 1;
    for(int i = 1; i <= n; i++){
        for(int j = 1 ; j <= i; j++){
            printf("%d",p);
            p += 1;
        } 
        printf("\n");
    }
    return 0;
}
