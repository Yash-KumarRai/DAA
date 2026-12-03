#include <stdio.h>
#include <limits.h>

int main()
{
    int n, i, j, k, l;
    int p[101];
    long long dp[101][101];

    printf("Enter number of matrices: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
        return 0;

    printf("Enter dimensions: ");

    for (i = 0; i <= n; i++)
    {
        scanf("%d", &p[i]);

        if (p[i] <= 0 || p[i] > 100000)
            return 0;
    }

    for (i = 1; i <= n; i++)
        dp[i][i] = 0;

    for (l = 2; l <= n; l++)
    {
        for (i = 1; i <= n - l + 1; i++)
        {
            j = i + l - 1;
            dp[i][j] = LLONG_MAX;

            for (k = i; k < j; k++)
            {
                long long cost = dp[i][k] + dp[k+1][j]
                               + 1LL * p[i-1] * p[k] * p[j];

                if (cost < dp[i][j])
                    dp[i][j] = cost;
            }
        }
    }

    printf("Minimum number of multiplications = %lld\n",
           dp[1][n]);

    return 0;
}
