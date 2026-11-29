#include <stdio.h>

int main()
{
    int n, k, i, j;
    int arr[100];
    int max;

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Read k
    scanf("%d", &k);

    // Check every subarray of size k
    for (i = 0; i <= n - k; i++)
    {
        max = arr[i];

        // Find maximum in current window
        for (j = i + 1; j < i + k; j++)
        {
            if (arr[j] > max)
            {
                max = arr[j];
            }
        }

        printf("%d", max);

        if (i < n - k)
        {
            printf(" ");
        }
    }

    return 0;
}