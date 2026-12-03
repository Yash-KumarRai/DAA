// Binary Search {10, 20, 30, 40, 50} using iteration.


#include <stdio.h>

int main()
{
    int a[] = {10, 20, 30, 40, 50};
    int key = 40;
    int low = 0, high = 4, mid;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (a[mid] == key)
        {
            printf("Found at index %d", mid);
            break;
        }
        else if (key < a[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }

    return 0;
}