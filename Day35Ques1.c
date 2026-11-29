#include <stdio.h>
#include <limits.h>

int main()
{
    int n, i;
    int arr[100];
    int largest = INT_MIN;
    int second = INT_MIN;

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Find largest and second largest
    for (i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest)
        {
            second = arr[i];
        }
    }

    printf("%d", second);

    return 0;
}