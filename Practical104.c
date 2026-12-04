#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int a[n], dist[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int largest = a[0];
    for(int i = 1; i < n; i++){
        if(a[i] > largest){
            largest = a[i];
        }
    }
    for(int i = 0; i < n; i++){
        dist[i] = largest - a[i];
    }
    int min = 0;
    for(int i = 0; i < n; i++){
        if(dist[i] > 0){
            if(min == 0 || dist[i] < min){
                min = dist[i];
            }
        }
    }
    if(min == 0){
        printf("-1");
    }
    else{
        printf("%d", largest - min);
    }
    return 0;
}
