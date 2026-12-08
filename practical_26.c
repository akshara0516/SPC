#include <stdio.h>

struct Student {
    int   roll;
    char  name[30];
    float marks[3];
    float percentage;
};

int main(void)
{
    struct Student s[10];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Student %d (roll name m1 m2 m3): ", i + 1);
        scanf("%d %s %f %f %f", &s[i].roll, s[i].name,
              &s[i].marks[0], &s[i].marks[1], &s[i].marks[2]);
        s[i].percentage = (s[i].marks[0] + s[i].marks[1] + s[i].marks[2]) / 3;
    }

    printf("\n%-6s %-12s %-6s %-6s %-6s %-10s\n",
           "Roll", "Name", "M1", "M2", "M3", "Percentage");
    printf("------------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-6d %-12s %-6.0f %-6.0f %-6.0f %-10.2f\n",
               s[i].roll, s[i].name, s[i].marks[0], s[i].marks[1],
               s[i].marks[2], s[i].percentage);
    }

    return 0;
}
