#include <stdio.h>

struct Student {
    char name[50];
    float marks;
};

int main()
{
    struct Student s1, s2;

    printf("Enter first student name and marks: ");
    scanf("%s %f", s1.name, &s1.marks);

    printf("Enter second student name and marks: ");
    scanf("%s %f", s2.name, &s2.marks);

    if(s1.marks > s2.marks)
        printf("Topper = %s\n", s1.name);
    else if(s2.marks > s1.marks)
        printf("Topper = %s\n", s2.name);
    else
        printf("Both have equal marks\n");

    return 0;
}
