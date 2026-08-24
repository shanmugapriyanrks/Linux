
#include <stdio.h>

int main() {
    char filename[30];
    int i;

    printf("Enter the file name: ");
    scanf("%s", filename);

    for (i = 0; filename[i] != '\0'; i++);

    printf("Last character = %c\n", filename[i - 1]);

    return 0;
}
