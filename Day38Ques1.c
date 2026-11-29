#include <stdio.h>

int main()
{
    int r1, c1, r2, c2, i, j;
    int a[100][100], b[100][100], sum[100][100];

    // Read first matrix
    scanf("%d %d", &r1, &c1);

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Read second matrix
    scanf("%d %d", &r2, &c2);

    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Check if addition is possible
    if (r1 != r2 || c1 != c2)
    {
        printf("Matrix addition not possible");
        return 0;
    }

    // Add matrices
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Print result
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d ", sum[i][j]);
        }

        printf("\n");
    }

    return 0;
}