#include <stdio.h>

union Data {
    char c;
    int i;
    float f;
    double d;
};

int main() {
    union Data i;

    printf("Size of char   = %zu bytes\n", sizeof(i.c));
    printf("Size of int    = %zu bytes\n", sizeof(i.i));
    printf("Size of float  = %zu bytes\n", sizeof(i.f));
    printf("Size of double = %zu bytes\n", sizeof(i.d));

    printf("Size of union  = %zu bytes\n", sizeof(i));

    return 0;
}
