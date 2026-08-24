#include <stdio.h>

int main() {
    char str1[20], str2[20];
    int freq[26] = {0}, i, flag = 1;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    for (i = 0; str1[i] != '\0'; i++)
        freq[str1[i] - 'a']++;

    for (i = 0; str2[i] != '\0'; i++)
        freq[str2[i] - 'a']--;

    for (i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
