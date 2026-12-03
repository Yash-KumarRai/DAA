#include <stdio.h>
#include <limits.h>

int cost[20][20], visited[20];
int n;
long long minCost = LLONG_MAX;

void tsp(int city, int count, long long total)
{
    if (total >= minCost)
        return;

    if (count == n)
    {
        total += cost[city][0];

        if (total < minCost)
            minCost = total;

        return;
    }

    for (int i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            visited[i] = 1;

            tsp(i, count + 1, total + cost[city][i]);

            visited[i] = 0;
        }
    }
}

int main()
{
    printf("Enter number of cities: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 12)
        return 1;

    printf("Enter non-negative cost matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (scanf("%d", &cost[i][j]) != 1 ||
                cost[i][j] < 0)
                return 1;
        }
    }

    visited[0] = 1;

    tsp(0, 1, 0);

    printf("Minimum cost = %lld\n", minCost);

    return 0;
}
