#include <stdio.h>

int a[100], subset[100];
int n, target;
int found = 0;

void sumOfSubsets(int i, long long sum, int k)
{
    if (i == n)
    {
        if (sum == target)
        {
            found = 1;

            printf("{ ");

            for (int j = 0; j < k; j++)
                printf("%d ", subset[j]);

            printf("}\n");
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

    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;

    printf("Enter elements: ");

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
            return 1;
    }

    printf("Enter target sum: ");

    if (scanf("%d", &target) != 1)
        return 1;

    printf("Possible subsets:\n");

    sumOfSubsets(0, 0, 0);

    if (found == 0)
        printf("No subset found\n");

    return 0;
}
