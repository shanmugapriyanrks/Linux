#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d;

    printf("Address of i = %p\n", (void *)&d.i);
    printf("Address of f = %p\n", (void *)&d.f);
    printf("Address of c = %p\n", (void *)&d.c);

    return 0;
}
