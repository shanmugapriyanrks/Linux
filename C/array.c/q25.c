#include <stdio.h>

int main()
{
    int a[100], n, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // Store first element
    temp = a[0];

    // Shift elements left
    for (int i = 0; i < n - 1; i++)
        a[i] = a[i + 1];

    // Put first element at the end
    a[n - 1] = temp;

    printf("Array after left rotation:\n");

    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
