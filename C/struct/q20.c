#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main()
{
    int n, highest;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    struct Employee e[n];
    for(int i = 0; i < n; i++)
    {
        printf("Enter ID, name and salary: ");
        scanf("%d %s %f", &e[i].id, e[i].name, &e[i].salary);
    }

    highest = 0;

    for(int i = 1; i < n; i++)
    {
        if(e[i].salary > e[highest].salary)
        highest = i;
        
    }

    printf("\nHighest Salary Employee\n");
    printf("ID: %d\n", e[highest].id);
    printf("Name: %s\n", e[highest].name);
    printf("Salary: %.2f\n", e[highest].salary);

    return 0;
}
