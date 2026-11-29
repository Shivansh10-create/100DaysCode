#include <stdio.h>

int main()
{
    int rows, cols, i, j;
    int matrix[100][100];
    int sum = 0;

    scanf("%d %d", &rows, &cols);

    // Read matrix elements
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Find sum of main diagonal elements
    for (i = 0; i < rows; i++)
    {
        sum = sum + matrix[i][i];
    }

    printf("%d", sum);

    return 0;
}