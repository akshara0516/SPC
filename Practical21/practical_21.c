#include <stdio.h>

int globalVar = 10;        /* global variable */

void counter(void)
{
    auto int a = 0;        /* auto: re-created at every call      */
    static int s = 0;      /* static: initialised only once       */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main(void)
{
    register int i;        /* register: stored in CPU register if possible */
    extern int externVar;  /* extern: defined below, outside main */

    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("\nglobalVar = %d\n", globalVar);
    printf("externVar = %d\n", externVar);

    externVar = externVar + 5;
    printf("externVar after change = %d\n", externVar);

    return 0;
}

int externVar = 50;        /* definition of the extern variable */
