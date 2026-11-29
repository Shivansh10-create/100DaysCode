#include <stdio.h>

int main()
{
    int n, i;
    int arr[100];
    int currentSum, maxSum;

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Initialize with first element
    currentSum = arr[0];
    maxSum = arr[0];

    // Kadane's Algorithm
    for (i = 1; i < n; i++)
    {
        if (currentSum + arr[i] > arr[i])
        {
            currentSum = currentSum + arr[i];
        }
        else
        {
            currentSum = arr[i];
        }

        if (currentSum > maxSum)
        {
            maxSum = currentSum;
        }
    }

    printf("%d", maxSum);

    return 0;
}