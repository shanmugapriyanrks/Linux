#include <stdio.h>

union Student {
    int rollNo;
    float cgpa;
    char grade;
};

int main() {
    union Student s;

    s.rollNo = 101;
    printf("Roll No = %d\n", s.rollNo);

    s.cgpa = 8.5;
    printf("CGPA = %.2f\n", s.cgpa);

    s.grade = 'A';
    printf("Grade = %c\n", s.grade);

    return 0;
}
