#include <stdio.h>
int exists(char str[], char ch)
{
    int i;
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
            return 1;
    }
    return 0;
}

int main()
{
    char str[100], ch;
    printf("Enter a string: ");
    scanf("%s", str);
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if (exists(str, ch))
        printf("Character exists");
    else
        printf("Character does not exist");
    return 0;
}
