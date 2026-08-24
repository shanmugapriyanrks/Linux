o
#include <stdio.h>

int length(char str[]);

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Length of the string = %d", length(str));

    return 0;
}

int length(char str[]) {
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }

    return i;
}
