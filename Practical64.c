#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    char c;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        c = 'A';
        for(int j = 1; j <= i; j++){
            if(i%2==0){
                printf("%c", c);
                c +=1;
            }
            else{
                printf("%d", j);
            }
        }
        printf("\n");
    }
    return 0;
}
