#include <stdio.h>

int w[100], p[100];
int n, capacity;
long long maxProfit = 0;

void knapsack(int i, long long weight, long long profit)
{
    if (weight > capacity)
        return;

    long long bound = profit;

    for (int j = i; j < n; j++)
        bound += p[j];

    if (bound <= maxProfit)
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

    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;

    printf("Enter positive weights: ");

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &w[i]) != 1 || w[i] <= 0)
            return 1;
    }

    printf("Enter non-negative profits: ");

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &p[i]) != 1 || p[i] < 0)
            return 1;
    }

    printf("Enter capacity: ");

    if (scanf("%d", &capacity) != 1 || capacity < 0)
        return 1;

    knapsack(0, 0, 0);

    printf("Maximum profit = %lld\n", maxProfit);

    return 0;
}
