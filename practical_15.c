#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;
    int n;

    /* (i) vowel or consonant */
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (isalpha(ch)) {
        switch (tolower(ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("'%c' is a VOWEL\n", ch);
                break;
            default:
                printf("'%c' is a CONSONANT\n", ch);
        }
    } else {
        printf("'%c' is not an alphabet\n", ch);
    }

    /* (ii) positive, negative or zero */
    printf("\nEnter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0)) {
        case 1:  printf("%d is POSITIVE\n", n); break;
        case -1: printf("%d is NEGATIVE\n", n); break;
        case 0:  printf("The number is ZERO\n"); break;
    }

    return 0;
}
