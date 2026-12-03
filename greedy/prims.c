
#include <stdio.h>
#include <limits.h>

int main() {
    int graph[4][4] = {
        {0, 2, 6, 0},
        {2, 0, 3, 8},
        {6, 3, 0, 5},
        {0, 8, 5, 0}
    };

    int V = 4;
    int visited[4] = {0};
    int cost = 0;

    visited[0] = 1;

    for (int k = 0; k < V - 1; k++) {
        int min = INT_MAX;
        int x = -1, y = -1;

        for (int i = 0; i < V; i++) {
            if (visited[i] == 1) {
                for (int j = 0; j < V; j++) {
                    if (!visited[j] &&
                        graph[i][j] != 0 &&
                        graph[i][j] < min) {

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

    printf("Minimum Cost: %d\n", cost);

    return 0;
}
