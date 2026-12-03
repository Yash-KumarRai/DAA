#include <stdio.h>

int max(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int wt[] = {2, 3, 4};
    int profit[] = {30, 40, 60};

    int n = 3;
    int W = 5;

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