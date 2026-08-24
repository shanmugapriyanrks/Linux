#include <stdio.h>

int main() {
    char str[30];
    int i, j, k;

    printf("Enter the username: ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++) {
        for (j = i + 1; str[j] != '\0'; j++) {
            if (str[i] == str[j]) {
                for (k = j; str[k] != '\0'; k++)
                    str[k] = str[k + 1];
                j--;  
            }
        }
    }

    printf("Username: %s\n", str);

    return 0;
}
