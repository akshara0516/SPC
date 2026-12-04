#include<stdio.h>
/* Include other headers as needed */
int main()
{    //a=cost price,b=selling price
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b;
    scanf("%d %d", &a,&b);
    if(a<b){
        printf("Profit\n");
        printf("%d\n", b - a);
    }
    else if(a>b){
        printf("Loss\n");
        printf("%d\n", a - b);
    }
    else{
        printf("No Profit No Loss\n");
    }
    return 0;
}
