#include <stdio.h>
int main() {
    int n, a, b, c, d, reverse, original;
    int T;
    scanf("%d", &T);
    while (T--) {
        scanf("%d", &n);
        original = n;
        if (n < 10) {
            reverse = n;
        }
        else if (n < 100) {
            a = n / 10;
            b = n % 10;
            reverse = b * 10 + a;
        }
        else if (n < 1000) {
            a = n / 100;
            b = (n / 10) % 10;
            c = n % 10;
            reverse = c * 100 + b * 10 + a;
        }
        else {
            a = n / 1000;
            b = (n / 100) % 10;
            c = (n / 10) % 10;
            d = n % 10;
            reverse = d * 1000 + c * 100 + b * 10 + a;
        }
        if (reverse == original) {
            printf("Equal\n");
        }
        else {
            printf("Not Equal\n");
        }
    }
    return 0;
}
