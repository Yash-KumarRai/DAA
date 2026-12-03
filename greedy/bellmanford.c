#include <stdio.h>
#include <limits.h>

#define INF LLONG_MAX

int main()
{
    int n, e, i, j, u, v, w, src;
    long long dist[100];
    int edge[100][3];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    if (n <= 0 || n > 100 || e < 0 || e > 100)
    {
        printf("Invalid input\n");
        return 0;
    }

    printf("Enter edges (source destination weight):\n");

    for (i = 0; i < e; i++)
    {
        scanf("%d %d %d", &edge[i][0],
              &edge[i][1], &edge[i][2]);

        if (edge[i][0] < 0 || edge[i][0] >= n ||
            edge[i][1] < 0 || edge[i][1] >= n)
        {
            printf("Invalid vertex\n");
            return 0;
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &src);

    if (src < 0 || src >= n)
    {
        printf("Invalid source vertex\n");
        return 0;
    }

    for (i = 0; i < n; i++)
        dist[i] = INF;

    dist[src] = 0;

    for (i = 1; i < n; i++)
    {
        for (j = 0; j < e; j++)
        {
            u = edge[j][0];
            v = edge[j][1];
            w = edge[j][2];

            if (dist[u] != INF &&
                dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
            }
        }
    }

    for (j = 0; j < e; j++)
    {
        u = edge[j][0];
        v = edge[j][1];
        w = edge[j][2];

        if (dist[u] != INF &&
            dist[u] + w < dist[v])
        {
            printf("Negative weight cycle detected\n");
            return 0;
        }
    }

    printf("\nVertex\tDistance\n");

    for (i = 0; i < n; i++)
    {
        if (dist[i] == INF)
            printf("%d\tINF\n", i);
        else
            printf("%d\t%lld\n", i, dist[i]);
    }

    return 0;
}
