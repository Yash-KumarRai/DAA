#include <stdio.h>
#include <limits.h>

int cost[20][20], visited[20];
int n, minCost = INT_MAX;

void tsp(int city, int count, int total)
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
    scanf("%d", &n);

    printf("Enter non-negative cost matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);
    }

    visited[0] = 1;

    tsp(0, 1, 0);

    printf("Minimum cost = %d\n", minCost);

    return 0;
}