#include <stdio.h>
#include <limits.h>

#define INF LLONG_MAX
#define MAX 100

void dijkstra(int graph[MAX][MAX], int V, int src)
{
    long long dist[MAX], min;
    int visited[MAX];
    int i, j, u;

    for (i = 0; i < V; i++)
    {
        dist[i] = INF;
        visited[i] = 0;
    }

    dist[src] = 0;

    for (i = 0; i < V - 1; i++)
    {
        min = INF;
        u = -1;

        for (j = 0; j < V; j++)
        {
            if (!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (j = 0; j < V; j++)
        {
            if (!visited[j] && graph[u][j] > 0 &&
                dist[u] + graph[u][j] < dist[j])
            {
                dist[j] = dist[u] + graph[u][j];
            }
        }
    }

    printf("Vertex\tDistance\n");

    for (i = 0; i < V; i++)
    {
        if (dist[i] == INF)
            printf("%d\tINF\n", i);
        else
            printf("%d\t%lld\n", i, dist[i]);
    }
}

int main()
{
    int graph[MAX][MAX];
    int V, src;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    if (V <= 0 || V > MAX)
        return 0;

    printf("Enter adjacency matrix (0 for no edge):\n");

    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            scanf("%d", &graph[i][j]);

            if (graph[i][j] < 0)
            {
                printf("Negative weights are not allowed\n");
                return 0;
            }
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &src);

    if (src < 0 || src >= V)
    {
        printf("Invalid source vertex\n");
        return 0;
    }

    dijkstra(graph, V, src);

    return 0;
}
