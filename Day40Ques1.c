#include <stdio.h>

int main()
{
    int rows, cols, i, j, d;
    int matrix[100][100];

    scanf("%d %d", &rows, &cols);

    // Read matrix elements
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Diagonal traversal
    for (d = 0; d < rows + cols - 1; d++)
    {
        if (d < cols)
        {
            i = 0;
            j = d;
        }
        else
        {
            i = d - cols + 1;
            j = cols - 1;
        }

        while (i < rows && j >= 0)
        {
            printf("%d ", matrix[i][j]);
            i++;
            j--;
        }
    }

    return 0;
}