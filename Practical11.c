#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,a,count = 0;
    scanf("%d",&n);
    for(int i =1; i <= n; i++){
        scanf("%d",&a);
        if(a >= 90 && a <= 100){
            printf("%d -> A+\n", a);
            count++;
        }
        else if(a >= 80 && a <= 89){
            printf("%d -> A\n", a);
        }
        else if(a >= 70 && a <= 79){
            printf("%d -> B\n", a);
        }
        else if(a >= 60 && a <= 69){
            printf("%d -> C\n", a);
        }
        else if(a >= 40 && a <= 59){
            printf("%d -> D\n", a);
        }
        else if(a < 40){
            printf("%d -> F\n", a);
        }   
    }
    printf("A+ Count = %d\n", count);
    return 0;
}
