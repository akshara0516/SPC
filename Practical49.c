#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    if(n > 0 &&(n&(n-1))== 0){
        printf("Yes\n");
    }
    else{
        printf("No\n");
    }
    return 0;
}
