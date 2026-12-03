#include <stdio.h>

int a[100], subset[100];
int n, target;

void sumOfSubsets(int i, int sum, int k)
{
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

    if (n < 1 || n > 100)
        return 1;

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target sum: ");
    scanf("%d", &target);

    printf("Possible subsets:\n");

    sumOfSubsets(0, 0, 0);

    return 0;
}