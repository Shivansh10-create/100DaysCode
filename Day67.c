#include <stdio.h>

int main()
{
    int m, n;
    int nums1[100], nums2[100], merged[200];
    int i, j, k;

    // Read first array
    scanf("%d", &m);

    for (i = 0; i < m; i++)
    {
        scanf("%d", &nums1[i]);
    }

    // Read second array
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums2[i]);
    }

    i = 0;
    j = 0;
    k = 0;

    // Merge both sorted arrays
    while (i < m && j < n)
    {
        if (nums1[i] <= nums2[j])
        {
            merged[k] = nums1[i];
            i++;
        }
        else
        {
            merged[k] = nums2[j];
            j++;
        }

        k++;
    }

    // Copy remaining elements of nums1
    while (i < m)
    {
        merged[k] = nums1[i];
        i++;
        k++;
    }

    // Copy remaining elements of nums2
    while (j < n)
    {
        merged[k] = nums2[j];
        j++;
        k++;
    }

    // Print merged array
    for (i = 0; i < m + n; i++)
    {
        printf("%d", merged[i]);

        if (i < m + n - 1)
        {
            printf(" ");
        }
    }

    return 0;
}