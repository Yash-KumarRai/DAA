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

    if (scanf("%d %d", &m, &n) != 2 ||
        m < 1 || m > 100 || n < 1 || n > 100)
        return 1;

    printf("Enter adjacency matrix (0 or 1):\n");

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (scanf("%d", &graph[i][j]) != 1 ||
                (graph[i][j] != 0 && graph[i][j] != 1))
                return 1;
        }
    }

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

    printf("Matched vertices:\n");

    for (int i = 0; i < n; i++)
    {
        if (match[i] != -1)
            printf("L%d - R%d\n", match[i] + 1, i + 1);
    }

    printf("Maximum matching = %d\n", result);

    return 0;
}
