#include <stdio.h>

int main()
{
    int n, i, j;
    int arr[100];
    int previousGreater;

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Find previous greater element
    for (i = 0; i < n; i++)
    {
        previousGreater = -1;

        // Search from nearest left element
        for (j = i - 1; j >= 0; j--)
        {
            if (arr[j] > arr[i])
            {
                previousGreater = arr[j];
                break;
            }
        }

        printf("%d", previousGreater);

        // Print comma except after last element
        if (i < n - 1)
        {
            printf(", ");
        }
    }

    return 0;
}