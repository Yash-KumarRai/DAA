#include <stdio.h>

struct Job {
    char id;
    int deadline;
    int profit;
};

int main() {
    struct Job jobs[100];

    int n;
    int max = 0, total = 0;

    printf("Enter number of jobs: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
        return 0;

    for (int i = 0; i < n; i++) {
        printf("Enter job ID, deadline and profit: ");
        scanf(" %c %d %d", &jobs[i].id,
              &jobs[i].deadline, &jobs[i].profit);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (jobs[j].profit < jobs[j+1].profit) {
                struct Job temp = jobs[j];
                jobs[j] = jobs[j+1];
                jobs[j+1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (jobs[i].deadline > max)
            max = jobs[i].deadline;
    }

    if (max > n)
        max = n;

    char slot[100];

    for (int i = 0; i < max; i++)
        slot[i] = '-';

    for (int i = 0; i < n; i++) {

        if (jobs[i].profit <= 0 || jobs[i].deadline <= 0)
            continue;

        int d = jobs[i].deadline;

        if (d > max)
            d = max;

        for (int j = d - 1; j >= 0; j--) {
            if (slot[j] == '-') {
                slot[j] = jobs[i].id;
                total += jobs[i].profit;
                break;
            }
        }
    }

    printf("Job Sequence: ");

    for (int i = 0; i < max; i++)
        printf("%c ", slot[i]);

    printf("\nMaximum Profit: %d\n", total);

    return 0;
}
