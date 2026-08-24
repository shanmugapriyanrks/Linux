#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main()
{
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    for(int i = 0; i < n; i++)
    {
        printf("Enter roll, name and marks: ");
        scanf("%d %s %f",&s[i].roll,s[i].name,&s[i].marks);
    }

    printf("\nStudent Names:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%s\n", s[i].name);
    }

    return 0;
}
