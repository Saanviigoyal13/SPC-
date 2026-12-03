 //Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
// Array of structures, array inside a structure (name string and monthly salary array), nested loops.
#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct Employee emp[5];

    int i, j;
    float total;

    for(i = 0; i < 5; i++)
    {
        printf("Enter employee ID and name: ");

        scanf("%d %s", &emp[i].id, emp[i].name);

        printf("Enter salary of 3 months: ");

        for(j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++)
    {
        total = 0;

        printf("\nID = %d", emp[i].id);
        printf("\nName = %s", emp[i].name);

        for(j = 0; j < 3; j++)
        {
            printf("\nSalary = %.2f",
                   emp[i].salary[j]);

            total = total + emp[i].salary[j];
        }

        printf("\nTotal Salary = %.2f\n", total);
    }

    return 0;
}
