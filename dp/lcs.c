#include <stdio.h>
#include <string.h>

int max(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    char X[100], Y[100];

    printf("Enter first string: ");
    scanf("%99s", X);

    printf("Enter second string: ");
    scanf("%99s", Y);

    int m = strlen(X);
    int n = strlen(Y);

    int dp[m+1][n+1];

    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {

            if (i == 0 || j == 0)
                dp[i][j] = 0;

            else if (X[i-1] == Y[j-1])
                dp[i][j] = 1 + dp[i-1][j-1];

            else
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
        }
    }

    printf("Length of LCS: %d\n", dp[m][n]);

    int k = dp[m][n];
    char lcs[k+1];
    lcs[k] = '\0';

    int i = m, j = n;

    while (i > 0 && j > 0) {
        if (X[i-1] == Y[j-1]) {
            lcs[k-1] = X[i-1];
            k--;
            i--;
            j--;
        }
        else if (dp[i-1][j] > dp[i][j-1])
            i--;
        else
            j--;
    }

    printf("LCS: %s\n", lcs);

    return 0;
}
