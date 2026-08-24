#include <stdio.h>
void firstOccurrence(char str[], char ch)
{
    int i, flag = 0;
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
        {
            printf("First occurrence at index %d", i);
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("Character not found");
}

int main()
{
    char str[100], ch;
    printf("Enter a string: ");
    scanf("%s", str);
    printf("Enter a character: ");
    scanf(" %c", &ch);
    firstOccurrence(str, ch);
    return 0;
}
