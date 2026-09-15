#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50}; // Must be sorted
    int n = 5;
    int target = 40; // The number we want to find

    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == target) {
            printf("Found at index: %d\n", mid);
            return 0; 
        }
        
        if (arr[mid] < target) {
            low = mid + 1; 
        } else {
            high = mid - 1; 
        }
    }

    printf("Not found\n");
    return 0;
}