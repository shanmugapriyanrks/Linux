#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main()
{ 
	int n;
	printf("Enter the no of students :");
	scanf("%d",&n);
    struct Student s[n];

    for(int i = 0; i < n ; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("\nStudent Details\n");
    for(int i = 0; i < n ; i++)
        printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
