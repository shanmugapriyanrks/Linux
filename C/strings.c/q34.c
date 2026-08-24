#include <stdio.h>

int countwords(char str[])
{
    int i, count = 1;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ')
            count++;
    }

    return count;
}

int main()
{
    char str[100];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    printf("Number of words = %d", countwords(str));

    return 0;
}
