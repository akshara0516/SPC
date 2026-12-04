#include <stdio.h>
int main()
{
    int n, sum_p = 0, sum_s = 0;
    scanf("%d", &n);
    int a[10][10];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i == j){
                sum_p = sum_p + a[i][j];
            }
            if(i + j == n - 1){
                sum_s = sum_s + a[i][j];
            }
        }
    }
    printf("%d\n", sum_p);
            printf("%d\n", sum_s);
    return 0;
}
