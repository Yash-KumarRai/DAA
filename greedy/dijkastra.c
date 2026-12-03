#include <stdio.h>

#define INF 9999
#define V 5

void dijkstra(int graph[V][V], int src)
{
    int dist[V], visited[V];
    int i, j, min, u;

    for (i = 0; i < V; i++)
    {
        dist[i] = INF;
        visited[i] = 0;
    }

    dist[src] = 0;

    for (i = 0; i < V - 1; i++)
    {
        min = INF;

        for (j = 0; j < V; j++)
        {
            if (!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }

        visited[u] = 1;

        for (j = 0; j < V; j++)
        {
            if (!visited[j] && graph[u][j] &&
                dist[u] + graph[u][j] < dist[j])
            {
                dist[j] = dist[u] + graph[u][j];
            }
        }
    }

    printf("Vertex\tDistance\n");

    for (i = 0; i < V; i++)
        printf("%d\t%d\n", i, dist[i]);
}

int main()
{
    int graph[V][V] = {
        {0, 10, 0, 0, 5},
        {10, 0, 1, 0, 2},
        {0, 1, 0, 4, 0},
        {0, 0, 4, 0, 3},
        {5, 2, 0, 3, 0}
    };

    dijkstra(graph, 0);

    return 0;
}