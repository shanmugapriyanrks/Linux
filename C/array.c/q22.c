#include <stdio.h>

int main()
{
    int a[100], n, position;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position to delete: ");
    scanf("%d", &position);

    if (position < 0 || position >= n)
    {
        printf("Invalid position\n");
        return 0;
    }

    for (int i = position; i < n - 1; i++)
        a[i] = a[i + 1];

    n--;

    printf("Array after deletion:\n");

    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
