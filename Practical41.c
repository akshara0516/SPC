#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,c;
    scanf("%d %d %d", &a,&b,&c);
    if(a + b > c && b + c > a && c + a > b){
        printf("Valid\n");
    }
    else{
    printf("Not Valid\n");
    }
    return 0;
}
