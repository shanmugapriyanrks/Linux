#include <stdio.h>

union Data {
    int i;
    float f;
};

void display(union Data d) {
    printf("Integer = %d\n", d.i);
}

int main() {
    union Data d;

    d.i = 100;

    display(d);

    return 0;
}
