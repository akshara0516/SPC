#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    if(n & 1 == 1){
        printf("Odd\n");
    }
    else{
        printf("Even\n");
    }
    return 0;
}
