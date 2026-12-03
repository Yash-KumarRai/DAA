#include <stdio.h>
#include <limits.h>

int freq[20], n;
long long minCost = LLONG_MAX;

struct Node
{
    int low, high, level;
};

void obst(struct Node pending[], int count, long long cost)
{
    long long bound = cost;

    for (int i = 0; i < count; i++)
    {
        for (int j = pending[i].low; j <= pending[i].high; j++)
            bound += 1LL * freq[j] * pending[i].level;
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

        obst(next, k, cost + 1LL * freq[root] * current.level);
    }
}

int main()
{
    printf("Enter number of keys: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 20)
        return 1;

    printf("Enter non-negative frequencies of sorted keys: ");

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &freq[i]) != 1 || freq[i] < 0)
            return 1;
    }

    struct Node pending[20] = {{0, n - 1, 1}};

    obst(pending, 1, 0);

    printf("Minimum search cost = %lld\n", minCost);

    return 0;
}
