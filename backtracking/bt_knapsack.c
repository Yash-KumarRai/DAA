#include <stdio.h>

int w[100], p[100];
int n, capacity;
long long maxProfit = 0;

void knapsack(int i, long long weight, long long profit)
{
    if (weight > capacity)
        return;

    if (i == n)
    {
        if (profit > maxProfit)
            maxProfit = profit;

        return;
    }

    knapsack(i + 1, weight + w[i], profit + p[i]);

    knapsack(i + 1, weight, profit);
}

int main()
{
    printf("Enter number of items: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
        return 0;

    printf("Enter weights: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &w[i]);

        if (w[i] <= 0)
            return 0;
    }

    printf("Enter profits: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    if (capacity < 0)
        return 0;

    knapsack(0, 0, 0);

    printf("Maximum profit = %lld\n", maxProfit);

    return 0;
}
