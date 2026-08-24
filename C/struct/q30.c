#include <stdio.h>

struct Address {
    char city[50];
    int pincode;
};

struct Employee {
    int id;
    char name[50];
    float salary;
    struct Address address;
};

int main()
{
    struct Employee e;

    printf("Enter Employee ID: ");
    scanf("%d", &e.id);

    printf("Enter Employee Name: ");
    scanf("%s", e.name);

    printf("Enter Salary: ");
    scanf("%f", &e.salary);

    printf("Enter City: ");
    scanf("%s", e.address.city);

    printf("Enter Pincode: ");
    scanf("%d", &e.address.pincode);

    printf("\nEmployee Details\n");
    printf("ID = %d\n", e.id);
    printf("Name = %s\n", e.name);
    printf("Salary = %.2f\n", e.salary);
    printf("City = %s\n", e.address.city);
    printf("Pincode = %d\n", e.address.pincode);

    return 0;
}
