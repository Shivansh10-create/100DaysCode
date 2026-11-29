#include <stdio.h>

int main()
{
    int n, i;
    int nums[100];
    int actualSum = 0;
    int expectedSum;
    int missing;

    scanf("%d", &n);

    // Read array elements
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        actualSum = actualSum + nums[i];
    }

    // Sum of numbers from 0 to n
    expectedSum = n * (n + 1) / 2;

    // Find missing number
    missing = expectedSum - actualSum;

    printf("%d", missing);

    return 0;
}