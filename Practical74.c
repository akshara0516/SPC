#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        if (i==(n/2)+1){
            for(int j=1; j<=n; j++){
                printf("*");
            }
            printf("\n");
        }
        else{
            for(int j=1; j<=n/2; j++){
                printf(" ");
            }
            printf("*\n");
        }
}
}
