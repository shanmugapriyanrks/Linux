#include <stdio.h>

int palindrome(char str[])
{
    int len = 0;

    while (str[len] != '\0')
        len++;

    for (int i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - 1 - i])
            return 0;
    }

    return 1;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    if (palindrome(str))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
