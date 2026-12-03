
#include <stdio.h>

#define V 4
#define INF 99999

int main() {

    int dist[V][V] = {
        {0,   3,   7,   INF},
        {INF, 0,   2,   INF},
        {INF, INF, 0,   1},
        {2,   INF, INF, 0}
    };

    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {

                if (dist[i][k] != INF &&
                    dist[k][j] != INF &&
                    dist[i][k] + dist[k][j] < dist[i][j]) {

                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

    printf("Shortest Distance Matrix:\n");

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {

            if (dist[i][j] == INF)
                printf("INF\t");
            else
                printf("%d\t", dist[i][j]);
        }

        printf("\n");
    }

    return 0;
}
