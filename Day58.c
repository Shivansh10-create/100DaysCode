#include <stdio.h>

int main()
{
    int n, i;
    int nums[100], answer[100];
    int prefix = 1, suffix = 1;

    scanf("%d", &n);

    // Read array
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    // Store product of elements to the left
    for (i = 0; i < n; i++)
    {
        answer[i] = prefix;
        prefix = prefix * nums[i];
    }

    // Multiply by product of elements to the right
    for (i = n - 1; i >= 0; i--)
    {
        answer[i] = answer[i] * suffix;
        suffix = suffix * nums[i];
    }

    // Print answer array
    printf("[");

    for (i = 0; i < n; i++)
    {
        printf("%d", answer[i]);

        if (i < n - 1)
        {
            printf(",");
        }
    }

    printf("]");

    return 0;
}