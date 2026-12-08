#include <stdio.h>

int main(void)
{
    int n, temp, digit, count = 0;
    long rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    if (temp == 0)
        count = 1;

    while (temp != 0) {
        digit = temp % 10;      /* extract last digit        */
        rev = rev * 10 + digit; /* append it to the reverse  */
        temp = temp / 10;       /* remove last digit         */
        count++;
    }

    printf("Number of digits in %d = %d\n", n, count);
    printf("Reverse of %d = %ld\n", n, rev);

    return 0;
}
