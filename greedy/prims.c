#include <stdio.h>
#include <limits.h>

int main() {
    int graph[100][100];
    int V;
    int visited[100] = {0};
    long long cost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    if (V <= 0 || V > 100) {
        printf("Invalid number of vertices\n");
        return 0;
    }

    printf("Enter adjacency matrix (0 for no edge):\n");

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++)
            scanf("%d", &graph[i][j]);
    }

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (graph[i][j] != graph[j][i]) {
                printf("Graph must be undirected\n");
                return 0;
            }
        }
    }

    visited[0] = 1;

    printf("Selected edges:\n");

    for (int k = 0; k < V - 1; k++) {
        int min = INT_MAX;
        int x = -1, y = -1;

        for (int i = 0; i < V; i++) {
            if (visited[i] == 1) {
                for (int j = 0; j < V; j++) {
                    if (!visited[j] &&
                        graph[i][j] != 0 &&
                        (y == -1 || graph[i][j] < min)) {

                        min = graph[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        if (y == -1) {
            printf("Graph is disconnected\n");
            return 0;
        }

        printf("%d - %d : %d\n", x, y, min);

        visited[y] = 1;
        cost += min;
    }

    printf("Minimum Cost: %lld\n", cost);

    return 0;
}
