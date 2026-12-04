#include <stdio.h>
int main()
{
    int n, p, c = 0;
    scanf("%d", &n);
    do {
        scanf("%d", &p);
        c++;
        if(p==n){
            break;
        }
    } while(c < 3);
    if(n == p) {
        printf("Access Granted in %d attempt(s)", c);
    }
    else {
        printf("Card Blocked");
    }
    return 0;
}
