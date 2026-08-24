#include <stdio.h>

void frequency(char str[])
{
    int i, j, count;

    for (i = 0; str[i] != '\0'; i++)
    {
        count = 1;

        if (str[i] == '*')
            continue;

        for (j = i + 1; str[j] != '\0'; j++)
        {
            if (str[i] == str[j])
            {
                count++;
                str[j] = '*';
            }
        }

        printf("%c = %d\n", str[i], count);
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    frequency(str);

    return 0;
}
