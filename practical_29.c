#include <stdio.h>

struct Employee {
    int   id;
    char  name[20];
    float salary[3];     /* array within structure: 3 months salary */
    float total;
};

int main(void)
{
    struct Employee emp[5];   /* array of structure */
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Employee %d (id name sal1 sal2 sal3): ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        emp[i].total = 0;
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
            emp[i].total += emp[i].salary[j];
        }
    }

    printf("\n%-5s %-8s %-9s %-9s %-9s %-10s %-9s\n",
           "ID", "Name", "Month1", "Month2", "Month3", "Total", "Average");
    printf("-------------------------------------------------------------------\n");
    for (i = 0; i < 5; i++) {
        printf("%-5d %-8s %-9.0f %-9.0f %-9.0f %-10.0f %-9.2f\n",
               emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2],
               emp[i].total, emp[i].total / 3);
    }

    return 0;
}
