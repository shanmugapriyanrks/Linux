#include <stdio.h>

struct Student {
    char name[50];
    float m1, m2, m3;
};

int main()
{
    struct Student s;
    float percentage;

    printf("Enter student name: ");
    scanf("%s", s.name);

    printf("Enter three marks: ");
    scanf("%f %f %f", &s.m1, &s.m2, &s.m3);

    percentage = (s.m1 + s.m2 + s.m3) / 3;

    printf("Name = %s\n", s.name);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}
