#include <stdio.h>

int main()
{
    FILE *fp;
    int num;
    int sum = 0, count = 0;
    float average;

    // Open file in read mode
    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("Error: File does not exist!");
        return 1;
    }

    // Read integers until end of file
    while (fscanf(fp, "%d", &num) == 1)
    {
        sum = sum + num;
        count++;
    }

    fclose(fp);

    // Calculate average
    if (count > 0)
    {
        average = (float)sum / count;
    }
    else
    {
        average = 0;
    }

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", average);

    return 0;
}