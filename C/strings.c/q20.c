#include <stdio.h>

int main() {
    char str[100];
    int count;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (char ch = 'a'; ch <= 'z'; ch++) {
        count = 0;

        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] == ch || str[i] == ch - 32)
                count++;
        }

        if (count > 0)
            printf("%c = %d\n", ch, count);
    }

    return 0;
}
