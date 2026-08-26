#include <stdio.h>

union Data {
    int a;
    int b;
};

int main() {
    union Data d;

    d.a = 10;
    printf("a = %d\n", d.a);

    d.b = 20;
    printf("b = %d\n", d.b);

    printf("a after assigning b = %d\n", d.b);

    return 0;
}
