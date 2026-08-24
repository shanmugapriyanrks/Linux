#include <stdio.h>

int main() {
    char emp1[20];
    char emp2[20];
    int i;

    printf("Enter the string 1: ");
    scanf("%19s", emp1);

    printf("Enter the string 2: ");
    scanf("%19s", emp2);

    for (i = 0; emp1[i] != '\0'; i++) {
        emp2[i] = emp1[i];
    }

    emp2[i] = '\0';

    printf("The copied is: %s\n", emp2);

    return 0;
}
