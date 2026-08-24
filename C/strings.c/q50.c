#include <stdio.h>

void sort(char str[])
{
    int i, j;
    char temp;

    for (i = 0; str[i] != '\0'; i++)
    {
        for (j = i + 1; str[j] != '\0'; j++)
        {
            if (str[i] > str[j])
            {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }
}

int anagram(char s1[], char s2[])
{
    int i;

    sort(s1);
    sort(s2);

    for (i = 0; s1[i] != '\0' || s2[i] != '\0'; i++)
    {
        if (s1[i] != s2[i])
            return 0;
    }

    return 1;
}

int main()
{
    char s1[100], s2[100];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    if (anagram(s1, s2))
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
