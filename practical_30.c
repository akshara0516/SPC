#include <stdio.h>
#include <string.h>

/* strrev() is non-standard, so we write our own */
void myStrrev(char s[])
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}

int main(void)
{
    char s1[100], s2[100];
    int choice, r;

    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen  - length of a string\n");
        printf("2. strcat  - concatenate two strings\n");
        printf("3. strcpy  - copy a string\n");
        printf("4. strcmp  - compare two strings\n");
        printf("5. strrev  - reverse a string\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;
            case 2:
                printf("Enter first string : ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                strcat(s1, s2);
                printf("After strcat: %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string (s2) = %s\n", s2);
                break;
            case 4:
                printf("Enter first string : ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Both strings are equal\n");
                else if (r < 0)
                    printf("\"%s\" is less than \"%s\"\n", s1, s2);
                else
                    printf("\"%s\" is greater than \"%s\"\n", s1, s2);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                myStrrev(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting program. Thank you!\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
