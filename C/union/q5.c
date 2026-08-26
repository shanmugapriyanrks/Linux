#include <stdio.h>

union Data {
    int i;
    char bytes[sizeof(int)];
};

int main() {
    union Data d;

    d.i = 65;

    printf("Integer = %d\n", d.i);
    printf("Character array bytes:\n");

    for (int i = 0; i < sizeof(int); i++) {
        printf("%d ", (unsigned char)d.bytes[i]);
    }

    printf("\n");

    return 0;
}
