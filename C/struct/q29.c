#include <stdio.h>

struct A {
    char c;
    int i;
};

struct B {
    int i;
    char c;
};

struct C {
    char c1;
    char c2;
    int i;
};

int main()
{
    printf("Size of struct A = %lu\n", sizeof(struct A));
    printf("Size of struct B = %lu\n", sizeof(struct B));
    printf("Size of struct C = %lu\n", sizeof(struct C));

    printf("Size of char = %lu\n", sizeof(char));
    printf("Size of int = %lu\n", sizeof(int));

    return 0;
}
