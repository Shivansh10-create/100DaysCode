#include <stdio.h>

int main()
{
    int n, k, i, j, temp;
    int arr[100];

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Read k
    scanf("%d", &k);

    // Sort array in ascending order
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    // Print kth smallest element
    printf("%d", arr[k - 1]);

    return 0;
}