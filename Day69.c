#include <stdio.h>

int main()
{
    int n, i;
    int nums[100];
    int freq[1000] = {0};

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);

        if (freq[nums[i]] == 1)
        {
            printf("%d", nums[i]);
            return 0;
        }

        freq[nums[i]]++;
    }

    printf("-1");

    return 0;
}#include <stdio.h>

int main()
{
    int n, i;
    int nums[100];
    int freq[1000] = {0};

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);

        if (freq[nums[i]] == 1)
        {
            printf("%d", nums[i]);
            return 0;
        }

        freq[nums[i]]++;
    }

    printf("-1");

    return 0;
}