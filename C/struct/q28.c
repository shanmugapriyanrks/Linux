#include <stdio.h>

struct Student {
    int roll;
    float marks;
};

int main()
{
    struct Student s;
    struct Student *ptr;

    s.roll = 10;
    s.marks = 95.5;

    ptr = &s;

    printf("Using . operator:\n");
    printf("Roll = %d\n", s.roll);
    printf("Marks = %.2f\n", s.marks);

    printf("\nUsing -> operator:\n");
    printf("Roll = %d\n", ptr->roll);
    printf("Marks = %.2f\n", ptr->marks);

    return 0;
}
