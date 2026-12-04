#include <stdio.h>
int main()
{
    int N, marks, pass = 0, fail = 0;
    scanf("%d", &N);
    for(int i = 1; i <= N; i++)
    {
        scanf("%d", &marks);
        if(marks >= 40)
        {
            printf("Student %d: PASS\n", i);
            pass++;
        }
        else
        {
            printf("Student %d: FAIL\n", i);
            fail++;
        }
    }
    printf("Passed = %d\n", pass);
    printf("Failed = %d\n", fail);
    return 0;
}
