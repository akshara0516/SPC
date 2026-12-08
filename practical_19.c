#include <stdio.h>

int isPrime(int n);      /* function prototype */

int main(void)
{
    int low, high, i, temp;

    printf("Enter the lower and upper limit: ");
    scanf("%d %d", &low, &high);

    if (low > high) {                /* swap if limits are reversed */
        temp = low;
        low = high;
        high = temp;
    }

    printf("Prime numbers between %d and %d are:\n", low, high);
    for (i = low; i <= high; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");

    return 0;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
