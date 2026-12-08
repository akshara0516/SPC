#include <stdio.h>

#define SECTION 'A'              /* constant using #define */

int globalCount = 100;           /* global variable (file scope) */

int main(void)
{
    int rollNo = 101;            /* camelCase naming   */
    float cgpa = 8.75f;
    char grade = 'A';
    int student_age = 18;        /* snake_case naming  */
    const double PI = 3.14159265;/* constant using const */

    printf("Roll No      : %d\n", rollNo);
    printf("CGPA         : %.2f\n", cgpa);
    printf("Grade        : %c\n", grade);
    printf("Age          : %d\n", student_age);
    printf("Section      : %c\n", SECTION);
    printf("PI (const)   : %.8f\n", PI);
    printf("Global count : %d\n", globalCount);

    {   /* inner block - new scope */
        int rollNo = 202;        /* hides the outer rollNo */
        int blockOnly = 5;
        printf("\nInside block : rollNo = %d, blockOnly = %d\n", rollNo, blockOnly);
    }

    printf("Outside block: rollNo = %d\n", rollNo);
    /* blockOnly is not accessible here - it is out of scope */

    globalCount = globalCount + 50;   /* globals can be changed anywhere */
    printf("Global count after update: %d\n", globalCount);

    return 0;
}
