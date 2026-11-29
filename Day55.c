#include <stdio.h>

int main()
{
    int n, i, j;
    int nums[100];
    int count;

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    // Check frequency of each element
    for (i = 0; i < n; i++)
    {
        count = 0;

        for (j = 0; j < n; j++)
        {
            if (nums[i] == nums[j])
            {
                count++;
            }
        }

        // Majority element must occur more than n/2 times
        if (count > n / 2)
        {
            printf("%d", nums[i]);
            return 0;
        }
    }

    printf("-1");

    return 0;
}