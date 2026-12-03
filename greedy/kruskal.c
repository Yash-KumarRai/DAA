#include <stdio.h>

int parent[100];

int find(int i) {
    while (parent[i] != i)
        i = parent[i];

    return i;
}

int main() {
    int edges[100][3];
    int V, E;
    int cost = 0, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter number of edges: ");
    scanf("%d", &E);

    if (V <= 0 || V > 100 || E < 0 || E > 100) {
        printf("Invalid input\n");
        return 0;
    }

    printf("Enter source, destination and weight:\n");

    for (int i = 0; i < E; i++) {
        scanf("%d %d %d", &edges[i][0],
              &edges[i][1], &edges[i][2]);

        if (edges[i][0] < 0 || edges[i][0] >= V ||
            edges[i][1] < 0 || edges[i][1] >= V) {
            printf("Invalid vertex\n");
            return 0;
        }
    }

    for (int i = 0; i < V; i++)
        parent[i] = i;

    for (int i = 0; i < E - 1; i++) {
        for (int j = 0; j < E - i - 1; j++) {
            if (edges[j][2] > edges[j+1][2]) {
                for (int k = 0; k < 3; k++) {
                    int temp = edges[j][k];
                    edges[j][k] = edges[j+1][k];
                    edges[j+1][k] = temp;
                }
            }
        }
    }

    printf("Selected edges:\n");

    for (int i = 0; i < E && count < V-1; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        int w = edges[i][2];

        int a = find(u);
        int b = find(v);

        if (a != b) {
            printf("%d - %d : %d\n", u, v, w);

            parent[b] = a;
            cost += w;
            count++;
        }
    }

    if (count == V-1)
        printf("Minimum Cost: %d\n", cost);
    else
        printf("MST not possible: Graph is disconnected\n");

    return 0;
}
