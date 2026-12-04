#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    char c;
    int n;
    scanf("%d", &n);
    for(int i = 1; i <=n; i++){
        c = 'A';
        for(int j = 1; j <= i ; j++){
            printf("%c",c);
            c+=1;
        }
        printf("\n");
    }
    return 0;
}
