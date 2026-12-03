#include <stdio.h>
#include <string.h>

int main()
{
    char text[100], pattern[100];
    int lps[100];

    printf("Enter text: ");
    scanf("%99s", text);

    printf("Enter pattern: ");
    scanf("%99s", pattern);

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

    return 0;
}