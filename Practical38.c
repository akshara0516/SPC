#include <stdio.h>
int main()
{
    int N, a, result = 0;
    scanf("%d", &N);
    for(int i = 0; i < N; i++){
        scanf("%d", &a);
        result = result ^ a;
    }
    printf("%d", result);
    return 0;
}
