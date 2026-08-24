#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float salary;
};

struct Employee readEmployee()
{
    struct Employee e;

    printf("Enter ID: ");
    scanf("%d", &e.id);
    printf("Enter name: ");
    scanf("%s", e.name);
    printf("Enter salary: ");
    scanf("%f", &e.salary);
    return e;
}
int main()
{
    struct Employee e;
    e = readEmployee();
    printf("\nEmployee Details\n");
    printf("ID = %d\n", e.id);
    printf("Name = %s\n", e.name);
    printf("Salary = %.2f\n", e.salary);

    return 0;
}
