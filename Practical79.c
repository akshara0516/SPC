#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,sum = 0,max,count = 0;
    do{
        scanf("%d", &n);
        if (n != 0)
        {
            if (count == 0)
                max = n;
            if (n > max)
                max = n;
            sum = sum + n;
            count++;
        }
    }while(n != 0);
    if(count == 0){
        printf("No numbers entered");
    }
    else{
    printf("Count = %d\n",count);
    printf("Sum = %d\n",sum);
    printf("Max = %d\n",max);
    }
    return 0;
}
