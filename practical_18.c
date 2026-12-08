#include <stdio.h>

int main(void)
{
    int i, n, sum = 0, count = 1;
    int a = 0, b = 1, next;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break, continue and goto */
    printf("\n(c) Loop from 1 to 10:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3)
            continue;            /* skip 3             */
        if (i == 8)
            break;               /* stop the loop at 8 */
        printf("    i = %d\n", i);
    }

    printf("\n    goto example:\n");
repeat:
    printf("    goto executed %d time(s)\n", count);
    count++;
    if (count <= 3)
        goto repeat;             /* jump back to the label */

    return 0;
}
