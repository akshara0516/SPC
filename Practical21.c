#include <stdio.h>
int main(){
    int n, count = 0;
    scanf("%d", &n);
    for(int i = 1; i <= n/2; i++){
        int sum = 0;
        int p = i;
        while(sum < n){
            sum += p;
            p++;
            if(sum == n){
                for(int j = i; j < p; j++){
                    printf("%d", j);
                    if(j < p-1)
                        printf(" ");
                }
                printf("\n");
                count++;
                break;
            }
        }
    }
    if(count == 0){
        printf("0\n");
    }
    else{
        printf("%d\n", count);
}
    return 0;
}
