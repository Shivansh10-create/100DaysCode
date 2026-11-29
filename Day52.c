#include <stdio.h>

int main()
{
    int n, i, x;
    int arr[100];
    int low, high, mid;
    int result = -1;

    // Read size of array
    scanf("%d", &n);

    // Read sorted array
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Read x
    scanf("%d", &x);

    low = 0;
    high = n - 1;

    // Binary search for ceil
    while (low <= high)
    {
        mid = (low + high) / 2;

        if (arr[mid] >= x)
        {
            result = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    printf("%d", result);

    return 0;
}