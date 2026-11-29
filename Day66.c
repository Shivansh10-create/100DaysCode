#include <stdio.h>

int main()
{
    int n, i, j, target;
    int nums[100];

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    // Read target
    scanf("%d", &target);

    // Check every pair
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                printf("%d %d", i, j);
                return 0;
            }
        }
    }

    // No solution found
    printf("-1 -1");

    return 0;
}