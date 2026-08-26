#include <stdio.h>

union Data {
    int i;
    unsigned char bytes[sizeof(int)];
};

int main() {
    union Data d;

    printf("Enter integer: ");
    scanf("%d", &d.i);

    printf("Individual bytes:\n");

    for (int i = 0; i < sizeof(int); i++) {
        printf("Byte %d = %u\n", i, d.bytes[i]);
    }

    return 0;
}
