#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d = {10};

    printf("Integer = %d\n", d.i);
    printf("Float   = %f\n", d.f);
    printf("Char    = %c\n", d.c);

    return 0;
}
