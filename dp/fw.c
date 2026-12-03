#include <stdio.h>
#include <limits.h>

#define INF LLONG_MAX
#define MAX 100

int main() {

    int V, w;
    long long dist[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    if (V <= 0 || V > MAX)
        return 0;

    printf("Enter adjacency matrix (99999 for no edge):\n");

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            scanf("%d", &w);

            if (w == 99999)
                dist[i][j] = INF;
            else
                dist[i][j] = w;

            if (i == j && dist[i][j] > 0)
                dist[i][j] = 0;
        }
    }

    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {

                if (dist[i][k] != INF &&
                    dist[k][j] != INF &&
                    dist[i][k] + dist[k][j] < dist[i][j]) {

                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }

            if (dist[i][i] < 0) {
                printf("Negative weight cycle detected\n");
                return 0;
            }
        }
    }

    printf("Shortest Distance Matrix:\n");

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {

            if (dist[i][j] == INF)
                printf("INF\t");
            else
                printf("%lld\t", dist[i][j]);
        }

        printf("\n");
    }

    return 0;
}
