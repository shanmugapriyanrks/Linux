#include <stdio.h>

void toggle(char str[])
{
    int i;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
        else if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);
   toggle(str);
    printf("Toggled string: %s",(str));

    return 0;
}
