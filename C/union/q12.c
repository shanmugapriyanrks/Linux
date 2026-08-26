#include <stdio.h>

union Data {
    short s;
    int i;
    long l;
};

int main() {
    union Data d;

    printf("Size of short = %zu bytes\n", sizeof(d.s));
    printf("Size of int   = %zu bytes\n", sizeof(d.i));
    printf("Size of long  = %zu bytes\n", sizeof(d.l));
    printf("Size of union = %zu bytes\n", sizeof(d));

    return 0;
}
