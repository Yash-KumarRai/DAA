
#include <stdio.h>

#define INF 9999

int main()
{
    int n, e, i, j, u, v, w, src;
    int dist[20];
    int edge[30][3];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (source destination weight):\n");

    for (i = 0; i < e; i++)
    {
        scanf("%d %d %d", &edge[i][0],
              &edge[i][1], &edge[i][2]);
    }

    printf("Enter source vertex: ");
    scanf("%d", &src);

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
            printf("Negative weight cycle detected");
            return 0;
        }
    }

    printf("\nVertex\tDistance\n");

    for (i = 0; i < n; i++)
        printf("%d\t%d\n", i, dist[i]);

    return 0;
}
