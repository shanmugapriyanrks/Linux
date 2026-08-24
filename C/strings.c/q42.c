#include <stdio.h>
void removeDigits(char str[])
{
    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++)
    {
        if (!(str[i] >= '0' && str[i] <= '9'))
        {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
}
int main()
{
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    removeDigits(str);
    printf("String after removing digits: %s", str);
    return 0;
}
