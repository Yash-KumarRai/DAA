#include <stdio.h>
#include <limits.h>

#define MAX 15

int N;
int graph[MAX][MAX];
long long dp[1 << MAX][MAX];

long long tsp(int mask, int pos) {

    if (mask == (1 << N) - 1)
        return graph[pos][0];

    if (dp[mask][pos] != -1)
        return dp[mask][pos];

    long long ans = LLONG_MAX;

    for (int city = 0; city < N; city++) {

        if ((mask & (1 << city)) == 0) {

            long long cost = graph[pos][city] +
                             tsp(mask | (1 << city), city);

            if (cost < ans)
                ans = cost;
        }
    }

    return dp[mask][pos] = ans;
}

int main() {

    printf("Enter number of cities: ");
    scanf("%d", &N);

    if (N <= 0 || N > MAX)
        return 0;

    printf("Enter cost matrix:\n");

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &graph[i][j]);

            if (graph[i][j] < 0)
                return 0;
        }
    }

    for (int i = 0; i < (1 << N); i++) {
        for (int j = 0; j < N; j++) {
            dp[i][j] = -1;
        }
    }

    printf("Minimum Cost: %lld\n", tsp(1, 0));

    return 0;
}
