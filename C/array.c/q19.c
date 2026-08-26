#include <stdio.h>

int main()
{
    int a[100], n;
    int ascending = 1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] > a[i + 1])
        {
            ascending = 0;
            break;
        }
    }

    if (ascending)
        printf("Array is in ascending order.\n");
    else
        printf("Array is not in ascending order.\n");

    return 0;
}
