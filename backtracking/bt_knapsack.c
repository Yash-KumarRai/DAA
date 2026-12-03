#include <stdio.h>

int w[100], p[100];
int n, capacity, maxProfit = 0;

void knapsack(int i, int weight, int profit)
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

    printf("Enter weights: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &w[i]);

    printf("Enter profits: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    knapsack(0, 0, 0);

    printf("Maximum profit = %d\n", maxProfit);

    return 0;
}