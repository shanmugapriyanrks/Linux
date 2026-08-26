#include <stdio.h>

struct Data {
    char c;
    int i;
    float f;
};

union Da{
    char c;
    int i;
    float f;
};

int main() {
    printf("Structure size = %zu bytes\n", sizeof(struct Data));
    printf("Union size     = %zu bytes\n", sizeof(union Da));

    return 0;
}
