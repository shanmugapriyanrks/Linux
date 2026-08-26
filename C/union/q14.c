#include <stdio.h>

union Data {
    int i;
    float f;
};

union Data createData() {
    union Data d;

    d.i = 100;

    return d;
}

int main() {
    union Data result;

    result = createData();

    printf("Returned value = %d\n", result.i);

    return 0;
}
