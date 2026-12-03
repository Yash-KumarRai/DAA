#include <stdio.h>
#include <string.h>

int main()
{
    char text[100], pattern[100];
    int lps[100];
    int found = 0;

    printf("Enter text: ");
    if (scanf("%99s", text) != 1)
        return 1;

    printf("Enter pattern: ");
    if (scanf("%99s", pattern) != 1)
        return 1;

    int n = strlen(text);
    int m = strlen(pattern);

    lps[0] = 0;

    int i = 1, len = 0;

    while (i < m)
    {
        if (pattern[i] == pattern[len])
        {
            len++;
            lps[i] = len;
            i++;
        }
        else if (len != 0)
            len = lps[len - 1];
        else
        {
            lps[i] = 0;
            i++;
        }
    }

    i = 0;
    int j = 0;

    while (i < n)
    {
        if (text[i] == pattern[j])
        {
            i++;
            j++;
        }

        if (j == m)
        {
            printf("Pattern found at index %d\n", i - j);
            found = 1;
            j = lps[j - 1];
        }
        else if (i < n && text[i] != pattern[j])
        {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    if (found == 0)
        printf("Pattern not found\n");

    return 0;
}
