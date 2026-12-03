
#include <stdio.h>

int parent[4];

int find(int i) {
    while (parent[i] != i)
        i = parent[i];

    return i;
}

int main() {
    int edges[5][3] = {
        {0, 1, 2},
        {0, 2, 6},
        {1, 2, 3},
        {1, 3, 8},
        {2, 3, 5}
    };

    int V = 4, E = 5;
    int cost = 0, count = 0;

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

    printf("Minimum Cost: %d\n", cost);

    return 0;
}
