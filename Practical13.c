#include <stdio.h>
int main()
{
    long long n, sum, digit;
    int rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        while (n > 0) {
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d", rounds);
    return 0;
}
