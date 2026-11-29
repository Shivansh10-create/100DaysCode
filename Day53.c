#include <stdio.h>

int main()
{
    int n, i;
    int nums[100];
    int totalSum = 0;
    int leftSum = 0;
    int rightSum;
    int pivot = -1;

    // Read size of array
    scanf("%d", &n);

    // Read array elements and calculate total sum
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        totalSum = totalSum + nums[i];
    }

    // Find pivot index
    for (i = 0; i < n; i++)
    {
        rightSum = totalSum - leftSum - nums[i];

        if (leftSum == rightSum)
        {
            pivot = i;
            break;
        }

        leftSum = leftSum + nums[i];
    }

    printf("%d", pivot);

    return 0;
}