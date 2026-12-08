#include <stdio.h>

int main(void)
{
    int n, temp, digit, digits = 0, j;
    long sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    /* count the number of digits */
    for (temp = n; temp > 0; temp /= 10)
        digits++;

    /* add each digit raised to the power of 'digits' */
    for (temp = n; temp > 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (j = 1; j <= digits; j++)
            power = power * digit;
        sum = sum + power;
    }

    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is NOT an Armstrong number.\n", n);

    return 0;
}
