#include <stdio.h>

struct Student {
    char name[50];
    float marks;
};

int main()
{
    int n;
    float sum = 0, average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    for(int i = 0; i < n; i++)
    {
        printf("Enter name and marks: ");
        scanf("%s %f", s[i].name, &s[i].marks);

        sum += s[i].marks;
    }

    average = sum / n;

    printf("Average Marks = %.2f\n", average);

    return 0;
}
