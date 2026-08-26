#include <stdio.h>

int main()
{
    int a[100], n;
    int largest, secondLargest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    largest = a[0];
    secondLargest = a[1];

    if (secondLargest > largest)
    {
        int temp = largest;
        largest = secondLargest;
        secondLargest = temp;
    }

    for (int i = 2; i < n; i++)
    {
        if (a[i] > largest)
        {
            secondLargest = largest;
            largest = a[i];
        }
        else if (a[i] > secondLargest)
        {
            secondLargest = a[i];
        }
    }

    printf("Second largest = %d\n", secondLargest);

    return 0;
}
