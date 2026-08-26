#include <stdio.h>

int main()
{
    int a[100], n, position, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position: ");
    scanf("%d", &position);

    printf("Enter new element: ");
    scanf("%d", &value);

    if (position < 0 || position > n)
    {
        printf("Invalid position\n");
        return 0;
    }

    for (int i = n; i > position; i--)
        a[i] = a[i - 1];

    a[position] = value;
    n++;

    printf("Array after insertion:\n");

    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
