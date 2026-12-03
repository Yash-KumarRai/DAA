#include <stdio.h>

int graph[100][100];
int match[100], visited[100];
int m, n;

int bpm(int u)
{
    for (int v = 0; v < n; v++)
    {
        if (graph[u][v] && !visited[v])
        {
            visited[v] = 1;

            if (match[v] == -1 || bpm(match[v]))
            {
                match[v] = u;
                return 1;
            }
        }
    }
    return 0;
}

int main()
{
    printf("Enter number of left and right vertices: ");
    scanf("%d %d", &m, &n);

    printf("Enter adjacency matrix:\n");

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    for (int i = 0; i < n; i++)
        match[i] = -1;

    int result = 0;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            visited[j] = 0;

        if (bpm(i))
            result++;
    }

    printf("Maximum matching = %d\n", result);

    return 0;
}