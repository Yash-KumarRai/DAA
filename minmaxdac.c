#include <stdio.h>

int a[100];
int min, max;

void minmax(int i, int j)
{
    int mid;
    int min1, max1;

    if (i == j)
    {
        if (a[i] < min)
            min = a[i];

        if (a[i] > max)
            max = a[i];
    }

    else if ((j - i) == 1)
    {
        if (a[i] < a[j])
        {
            if (a[i] < min)
                min = a[i];

            if (a[j] > max)
                max = a[j];
        }
        else
        {
            if (a[j] < min)
                min = a[j];

            if (a[i] > max)
                max = a[i];
        }
    }

    else
    {
        mid = (i + j) / 2;

        minmax(i, mid);
        minmax(mid + 1, j);
    }
}

int main()
{
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    min = a[0];
    max = a[0];

    minmax(0, n - 1);

    printf("min = %d and max = %d\n", min, max);

    return 0;
}