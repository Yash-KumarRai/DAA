#include <stdio.h>

int a[100], subset[100];
int n, target;

void sumOfSubsets(int i, int sum, int k)
{
    if (sum > target)
        return;

    int bound = sum;

    for (int j = i; j < n; j++)
        bound += a[j];

    if (bound < target)
        return;

    if (i == n)
    {
        if (sum == target)
        {
            for (int j = 0; j < k; j++)
                printf("%d ", subset[j]);

            printf("\n");
        }
        return;
    }

    subset[k] = a[i];

    sumOfSubsets(i + 1, sum + a[i], k + 1);

    sumOfSubsets(i + 1, sum, k);
}

int main()
{
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter positive elements: ");

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target sum: ");
    scanf("%d", &target);

    printf("Possible subsets:\n");

    sumOfSubsets(0, 0, 0);

    return 0;
}