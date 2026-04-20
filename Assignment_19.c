#include <stdio.h>
#include <string.h>

struct EMPLOYEE
{
    char name[50],designation[50],gender,doj[20];     
    float salary;
};

void countGender(struct EMPLOYEE e[], int n)
{
    int male = 0, female = 0;

    for(int i = 0; i < n; i++)
    {
        if(e[i].gender == 'M' || e[i].gender == 'm')
            male++;
        else if(e[i].gender == 'F' || e[i].gender == 'f')
            female++;
    }

    printf("\nMale Employees: %d", male);
    printf("\nFemale Employees: %d", female);
}

void salaryAbove10000(struct EMPLOYEE e[], int n)
{
    printf("\n\nEmployees with Salary > 10000:\n");

    for(int i = 0; i < n; i++)
    {
        if(e[i].salary > 10000)
        {
            printf("%s  %s  %.2f\n",
                   e[i].name,
                   e[i].designation,
                   e[i].salary);
        }
    }
}

void asstManager(struct EMPLOYEE e[], int n)
{
    printf("\nEmployees with Designation 'Asst Manager':\n");

    for(int i = 0; i < n; i++)
    {
        if(strcmp(e[i].designation, "Asst Manager") == 0)
        {
            printf("%s  %.2f\n",
                   e[i].name,
                   e[i].salary);
        }
    }
}

int main()
{
    int n;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct EMPLOYEE e[n];

    for(int i = 0; i < n; i++)
    {
        printf("\nEnter details of Employee %d\n", i + 1);

        printf("Name: ");
        scanf("%s", e[i].name);

        printf("Designation: ");
        scanf(" %[^\n]", e[i].designation);

        printf("Gender (M/F): ");
        scanf(" %c", &e[i].gender);

        printf("Date of Joining: ");
        scanf("%s", e[i].doj);

        printf("Salary: ");
        scanf("%f", &e[i].salary);
    }


    printf("\nTotal Employees: %d\n", n);

    countGender(e, n);
    salaryAbove10000(e, n);
    asstManager(e, n);

    return 0;
}