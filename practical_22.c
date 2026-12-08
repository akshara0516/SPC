#include <stdio.h>

int main(void)
{
    int n, i, j;
    int marks[50], total = 0, highest, lowest;
    int A[3][3], B[3][3], C[3][3];

    /* ---------- 1-D array: marks of students ---------- */
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest  = marks[i];
    }

    printf("\nTotal marks   = %d\n", total);
    printf("Average marks = %.2f\n", (float)total / n);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks  = %d\n", lowest);

    /* ---------- 2-D array: matrix addition ---------- */
    printf("\nEnter elements of matrix A (3x3):\n");
    for (i = 0; i < 3; i++) {
        printf("Row %d: ", i + 1);
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);
    }

    printf("Enter elements of matrix B (3x3):\n");
    for (i = 0; i < 3; i++) {
        printf("Row %d: ", i + 1);
        for (j = 0; j < 3; j++)
            scanf("%d", &B[i][j]);
    }

    printf("\nSum of matrices A + B:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
