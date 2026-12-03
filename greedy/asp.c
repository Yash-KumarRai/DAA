#include <stdio.h>

int main() {
    int n, i, j, temp;
    int s[100], f[100], a[100];

    printf("Enter number of activities: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid number of activities");
        return 0;
    }

    printf("Enter start times:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &s[i]);
        a[i] = i + 1;
    }

    printf("Enter finish times:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &f[i]);

    for (i = 0; i < n; i++) {
        if (f[i] <= s[i]) {
            printf("Invalid activity timings");
            return 0;
        }
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (f[i] > f[j]) {
                temp = f[i];
                f[i] = f[j];
                f[j] = temp;

                temp = s[i];
                s[i] = s[j];
                s[j] = temp;

                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Selected activities: ");
    printf("A%d ", a[0]);

    j = 0;

    for (i = 1; i < n; i++) {
        if (s[i] >= f[j]) {
            printf("A%d ", a[i]);
            j = i;
        }
    }

    return 0;
}
