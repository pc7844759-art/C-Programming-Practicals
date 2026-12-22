#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    char department[30];
    int experience;
};

int main()
{
    struct Employee emp[10];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of Employee %d\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &emp[i].id);

        printf("Employee Name: ");
        scanf(" %[^\n]", emp[i].name);

        printf("Salary: ");
        scanf("%f", &emp[i].salary);

        printf("Department: ");
        scanf(" %[^\n]", emp[i].department);

        printf("Experience in years: ");
        scanf("%d", &emp[i].experience);
    }

    printf("\n\nEMPLOYEE RECORDS");

    for (i = 0; i < n; i++)
    {
        printf("\nID: %d", emp[i].id);
        printf("\nName: %s", emp[i].name);
        printf("\nSalary: %.2f", emp[i].salary);
        printf("\nDepartment: %s", emp[i].department);
        printf("\nExperience: %d Years\n", emp[i].experience);
    }

    return 0;
}
