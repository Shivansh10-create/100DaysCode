#include <stdio.h>

int main()
{
    int n, k, i, j;
    int arr[100];
    int sum, maxSum;

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Read k
    scanf("%d", &k);

    maxSum = 0;

    // Find sum of every subarray of size k
    for (i = 0; i <= n - k; i++)
    {
        sum = 0;

        for (j = i; j < i + k; j++)
        {
            sum = sum + arr[j];
        }

        if (i == 0 || sum > maxSum)
        {
            maxSum = sum;
        }
    }

    printf("%d", maxSum);

    return 0;
}