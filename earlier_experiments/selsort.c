#include <stdio.h>

int main() {
    int a[5] = {50, 60, 10, 25, 35};
    int n = 5;
    int min;

    for (int i = 0; i <= n - 1; i++) {

        min = i;

        for (int j = i + 1; j < n; j++) {

            if (a[j] < a[min]) {
                min = j;
            }
        }

        if (min != i) {
            int b = a[i];
            a[i] = a[min];
            a[min] = b;
        }
    }

    printf("Sorted array: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}