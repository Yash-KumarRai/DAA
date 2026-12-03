#include <stdio.h>
#include <string.h>

int main()
{
    char text[100], pattern[100];
    int found = 0;

    printf("Enter text: ");

    if (scanf("%99s", text) != 1)
        return 1;

    printf("Enter pattern: ");

    if (scanf("%99s", pattern) != 1)
        return 1;

    int n = strlen(text);
    int m = strlen(pattern);

    for (int i = 0; i <= n - m; i++)
    {
        int j;

        for (j = 0; j < m; j++)
        {
            if (text[i + j] != pattern[j])
                break;
        }

        if (j == m)
        {
            printf("Pattern found at index %d\n", i);
            found = 1;
        }
    }

    if (found == 0)
        printf("Pattern not found\n");

    return 0;
}
