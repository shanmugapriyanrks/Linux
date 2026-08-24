#include <stdio.h>

void reverse(char str[])
{
    int i, j = 0;
    char temp;

    while (str[j] != '\0')
        j++;

    j--;

    for (i = 0; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    reverse(str);

    printf("Reversed string: %s", str);

    return 0;
}
