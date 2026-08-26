#include <stdio.h>

int main()
{
    int a[100], n;
    int smallest, secondSmallest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    smallest = a[0];
    secondSmallest = a[1];

    if (secondSmallest < smallest)
    {
        int temp = smallest;
        smallest = secondSmallest;
        secondSmallest = temp;
    }

    for (int i = 2; i < n; i++)
    {
        if (a[i] < smallest)
        {
            secondSmallest = smallest;
            smallest = a[i];
        }
        else if (a[i] < secondSmallest)
        {
            secondSmallest = a[i];
        }
    }

    printf("Second smallest = %d\n", secondSmallest);

    return 0;
}
