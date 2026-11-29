#include <stdio.h>

int main()
{
    int n, k, i, j;
    int arr[100];
    int firstNegative;

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Read k
    scanf("%d", &k);

    // Check each subarray of size k
    for (i = 0; i <= n - k; i++)
    {
        firstNegative = 0;

        for (j = i; j < i + k; j++)
        {
            if (arr[j] < 0)
            {
                firstNegative = arr[j];
                break;
            }
        }

        printf("%d", firstNegative);

        if (i < n - k)
        {
            printf(" ");
        }
    }

    return 0;
}