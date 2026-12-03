#include <stdio.h>
#include <string.h>

char a[100], b[100];
int m, n;

int lcs(int i, int j)
{
    if (i == m || j == n)
        return 0;

    if (a[i] == b[j])
        return 1 + lcs(i + 1, j + 1);

    int x = lcs(i + 1, j);
    int y = lcs(i, j + 1);

    return (x > y) ? x : y;
}

int main()
{
    printf("Enter first string: ");

    if (scanf("%99s", a) != 1)
        return 1;

    printf("Enter second string: ");

    if (scanf("%99s", b) != 1)
        return 1;

    m = strlen(a);
    n = strlen(b);

    printf("Length of LCS = %d\n", lcs(0, 0));

    return 0;
}
