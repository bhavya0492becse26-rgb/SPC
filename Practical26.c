
// Aim: To store information of five employees using an array of structures and an array within a structure.
// Concepts Used: Structure, array of structures, array within structure, for loop.

#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    int hours[5];
};

int main()
{
    struct Employee e[5];
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);

        printf("Enter working hours for 5 days:\n");

        for(j = 0; j < 5; j++)
            scanf("%d", &e[i].hours[j]);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalary: %.2f", e[i].salary);

        printf("\nWorking Hours: ");

        for(j = 0; j < 5; j++)
            printf("%d ", e[i].hours[j]);

        printf("\n");
    }

    return 0;
}
