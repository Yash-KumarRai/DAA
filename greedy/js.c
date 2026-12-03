
#include <stdio.h>

struct Job {
    char id;
    int deadline;
    int profit;
};

int main() {
    struct Job jobs[] = {
        {'A', 2, 100},
        {'B', 1, 19},
        {'C', 2, 27},
        {'D', 1, 25},
        {'E', 3, 15}
    };

    int n = 5;
    int max = 0, total = 0;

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

    char slot[max];

    for (int i = 0; i < max; i++)
        slot[i] = '-';

    for (int i = 0; i < n; i++) {
        for (int j = jobs[i].deadline - 1; j >= 0; j--) {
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
