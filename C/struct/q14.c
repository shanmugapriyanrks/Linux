#include <stdio.h>
struct Employee {
    char name[50];
    float salary;
};
void updateSalary(struct Employee *e)
{
    e->salary = e->salary + 5000;
}

int main()
{
    struct Employee e;
    printf("Enter name: ");
    scanf("%s", e.name);
    printf("Enter salary: ");
    scanf("%f", &e.salary);

    updateSalary(&e);
    printf("Updated Salary = %.2f\n", e.salary);
    return 0;
}
