#include <stdio.h>

int main()
{
    int a[100], n, sum = 0;
    float average;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    average = (float)sum / n;

    printf("Average = %.2f\n", average);

    return 0;
}
