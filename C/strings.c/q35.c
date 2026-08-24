#include <stdio.h>

int countAlpha(char str[])
{
    int i, count = 0;
    for (i = 0; str[i] != '\0'; i++)
    {
        if ((str[i] >= 'A' && str[i] <= 'Z') ||
            (str[i] >= 'a' && str[i] <= 'z'))
            count++;
    }
    return count;
}

int countDigit(char str[])
{
    int i, count = 0;
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
            count++;
    }
    return count;
}

int countSpecial(char str[])
{
    int i, count = 0;
    for (i = 0; str[i] != '\0'; i++)
    {
        if (!((str[i] >= 'A' && str[i] <= 'Z') ||
              (str[i] >= 'a' && str[i] <= 'z') ||
              (str[i] >= '0' && str[i] <= '9') ))
            count++;
    }
    return count;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Alphabets = %d\n", countAlpha(str));
    printf("Digits = %d\n", countDigit(str));
    printf("Special Characters = %d\n", countSpecial(str));

    return 0;
}
