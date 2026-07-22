#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float basic;
    float hra;
    float da;
    float tax;
    float gross;
    float net;
};

void calculate(struct Employee *e)
{
    e->hra = e->basic * 0.20;
    e->da = e->basic * 0.50;
    e->gross = e->basic + e->hra + e->da;
    e->tax = e->gross * 0.10;
    e->net = e->gross - e->tax;
}

void sortEmployees(struct Employee emp[], int n)
{
    int i, j;
    struct Employee temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (emp[j].net < emp[j + 1].net)
            {
                temp = emp[j];
                emp[j] = emp[j + 1];
                emp[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int n, i;
    struct Employee emp[100];

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details for employee %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Basic Salary: ");
        scanf("%f", &emp[i].basic);

        calculate(&emp[i]);
    }

    sortEmployees(emp, n);

    printf("\n--- Salary Report (Highest to Lowest) ---\n");
    for (i = 0; i < n; i++)
    {
        printf("\nID: %d | Name: %s\n", emp[i].id, emp[i].name);
        printf("Basic: %.2f | HRA: %.2f | DA: %.2f\n", emp[i].basic, emp[i].hra, emp[i].da);
        printf("Gross: %.2f | Tax: %.2f | Net Salary: %.2f\n", emp[i].gross, emp[i].tax, emp[i].net);
        printf("----------------------------------------\n");
    }

    return 0;
}