#include <stdio.h>
long formNumber(){
    int n, digit;
    long num = 0;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        scanf("%d", &digit);
        num = num * 10 + digit;
    }
    return num;
}
int main(){
    printf("%ld", formNumber());
    return 0;
}
