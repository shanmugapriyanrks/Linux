#include <stdio.h>

struct BankAccount {
    int accountNo;
    char name[50];
    float balance;
    float rate;
};

int main()
{
    struct BankAccount b;
    float interest;

    printf("Enter Account Number: ");
    scanf("%d", &b.accountNo);

    printf("Enter Name: ");
    scanf("%s", b.name);

    printf("Enter Balance: ");
    scanf("%f", &b.balance);

    printf("Enter Annual Interest Rate: ");
    scanf("%f", &b.rate);

    interest = (b.balance * b.rate) / 100;

    printf("\nAccount Details\n");
    printf("Account No = %d\n", b.accountNo);
    printf("Name = %s\n", b.name);
    printf("Balance = %.2f\n", b.balance);
    printf("Annual Interest = %.2f\n", interest);

    return 0;
}
