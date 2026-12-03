#include <stdio.h>
#include <limits.h>

int freq[20], n;
int minCost = INT_MAX;

struct Node
{
    int low, high, level;
};

void obst(struct Node pending[], int count, int cost)
{
    int bound = cost;

    for (int i = 0; i < count; i++)
    {
        for (int j = pending[i].low; j <= pending[i].high; j++)
            bound += freq[j] * pending[i].level;
    }

    if (bound >= minCost)
        return;

    if (count == 0)
    {
        minCost = cost;
        return;
    }

    struct Node current = pending[count - 1];

    for (int root = current.low; root <= current.high; root++)
    {
        struct Node next[20];
        int k = count - 1;

        for (int i = 0; i < k; i++)
            next[i] = pending[i];

        if (root > current.low)
        {
            next[k++] = (struct Node)
            {current.low, root - 1, current.level + 1};
        }

        if (root < current.high)
        {
            next[k++] = (struct Node)
            {root + 1, current.high, current.level + 1};
        }

        obst(next, k, cost + freq[root] * current.level);
    }
}

int main()
{
    printf("Enter number of keys: ");
    scanf("%d", &n);

    printf("Enter non-negative frequencies of sorted keys: ");

    for (int i = 0; i < n; i++)
        scanf("%d", &freq[i]);

    struct Node pending[20] = {{0, n - 1, 1}};

    obst(pending, 1, 0);

    printf("Minimum search cost = %d\n", minCost);

    return 0;
}