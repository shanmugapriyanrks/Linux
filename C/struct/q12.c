#include <stdio.h>

struct student {
    int rollno;
    char name[20];
    float mark1;
    float mark2;
    float mark3;
};

float totalmarks(struct student s) {
    return s.mark1 + s.mark2 + s.mark3;
}

int main() {
    struct student s;
    float total;

    printf("Enter the roll number : ");
    scanf("%d", &s.rollno);

    printf("Enter the name : ");
    scanf("%s", s.name);

    printf("Enter mark 1 : ");
    scanf("%f", &s.mark1);

    printf("Enter mark 2 : ");
    scanf("%f", &s.mark2);

    printf("Enter mark 3 : ");
    scanf("%f", &s.mark3);

    total = totalmarks(s);

  
    printf("Roll number : %d\n", s.rollno);
    printf("Name        : %s\n", s.name);
    printf("Total marks : %.2f\n", total);

    return 0;
}
