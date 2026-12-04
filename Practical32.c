#include <stdio.h>
int main(){
    int N, n, sum, digit;
    scanf("%d", &N);
    for(int i = 1; i <= N; i++){
        scanf("%d", &n);
        sum = 0;
        while(n > 0){
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}
