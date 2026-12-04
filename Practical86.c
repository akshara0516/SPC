#include <stdio.h>
int main()
{
    int n, N, add;
    int a, b, c, d, e;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        scanf("%d", &n);
        if (n < 10) {
            a = n + 1;
            add = a;
        }
        else if (n < 100) {
            a = n / 10;
            b = n % 10;
            add = (a + 1) * 10 + (b + 1);
        }
        else if (n < 1000) {
            a = n / 100;
            b = (n / 10) % 10;
            c = n % 10;
            add = (a + 1) * 100 + (b + 1) * 10 + (c + 1);
        }
        else if (n < 10000) {
            a = n / 1000;
            b = (n / 100) % 10;
            c = (n / 10) % 10;
            d = n % 10;
            add = (a + 1) * 1000 + (b + 1) * 100
                + (c + 1) * 10 + (d + 1);
        }
        else {
            a = n / 10000;
            b = (n / 1000) % 10;
            c = (n / 100) % 10;
            d = (n / 10) % 10;
            e = n % 10;
            add = (a + 1) * 10000 + (b + 1) * 1000
                + (c + 1) * 100 + (d + 1) * 10 + (e + 1);
        }
        printf("%d\n", add);
    }
    return 0;
}
