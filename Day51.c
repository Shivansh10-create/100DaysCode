#include <stdio.h>

int main()
{
    int n, i, target;
    int nums[100];
    int first = -1, last = -1;

    // Read size of array
    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    // Read target
    scanf("%d", &target);

    // Find first and last occurrence
    for (i = 0; i < n; i++)
    {
        if (nums[i] == target)
        {
            if (first == -1)
            {
                first = i;
            }

            last = i;
        }
    }

    printf("%d,%d", first, last);

    return 0;
}