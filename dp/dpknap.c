#include <stdio.h>

int max(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int wt[100], profit[100];
    int n, W;

    printf("Enter number of items: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
        return 0;

    printf("Enter knapsack capacity: ");
    scanf("%d", &W);

    if (W < 0 || W > 1000)
        return 0;

    printf("Enter weights: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &wt[i]);

        if (wt[i] <= 0)
            return 0;
    }

    printf("Enter profits: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &profit[i]);

    int dp[n+1][W+1];

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {

            if (i == 0 || w == 0)
                dp[i][w] = 0;

            else if (wt[i-1] <= w)
                dp[i][w] = max(
                    profit[i-1] + dp[i-1][w-wt[i-1]],
                    dp[i-1][w]
                );

            else
                dp[i][w] = dp[i-1][w];
        }
    }

    printf("Maximum Profit: %d\n", dp[n][W]);

    return 0;
}
