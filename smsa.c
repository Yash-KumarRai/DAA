#include <stdio.h>

int a[100];
int n;
int p, q, r;

int SMSA(int a[], int p, int q)
{
    int left, right;
    int sum, leftsum, rightsum;
    int i;

    if (p == q)
    {
        return a[p];
    }

    r = (p + q) / 2;

    left = SMSA(a, p, r);
    right = SMSA(a, r + 1, q);

    sum = 0;
    leftsum = a[r];

    for (i = r; i >= p; i--)
    {
        sum = sum + a[i];

        if (sum > leftsum)
            leftsum = sum;
    }

    sum = 0;
    rightsum = a[r + 1];

    for (i = r + 1; i <= q; i++)
    {
        sum = sum + a[i];

        if (sum > rightsum)
            rightsum = sum;
    }

    sum = leftsum + rightsum;

    if (left > right && left > sum)
        return left;

    if (right > left && right > sum)
        return right;

    return sum;
}

int main()
{
    int i;
    int maxsum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    maxsum = SMSA(a, 0, n - 1);

    printf("Maximum subarray sum = %d\n", maxsum);

    return 0;
}