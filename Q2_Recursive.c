// Binary Search {10, 20, 30, 40, 50} using recursion.

#include <stdio.h>

int search(int a[], int low, int high, int key)
{
    int mid;

    if (low > high)
        return -1;

    mid = (low + high) / 2;

    if (a[mid] == key)
        return mid;

    if (key < a[mid])
        return search(a, low, mid - 1, key);

    return search(a, mid + 1, high, key);
}

int main()
{
    int a[] = {10, 20, 30, 40, 50};
    int key = 40;

    int result = search(a, 0, 4, key);

    if (result == -1)
        printf("Not Found");
    else
        printf("Found at index %d", result);

    return 0;
}