#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int j = 0;
    for(int i = 1; i < n; i++){
        scanf("%d", &arr[i]);
        if(arr[j] != arr[i]){
            j++;
            arr[j] = arr[i];
        }
    }
    printf("%d\n", j +1);
        for(int i = 0 ; i <= j; i++){
            printf("%d ", arr[i]);
        }
    printf("\n");
    return 0;
}
