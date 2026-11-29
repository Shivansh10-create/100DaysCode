#include <stdio.h>

int main()
{
    FILE *fp;
    char text[200];

    // Open existing file in append mode
    fp = fopen("data.txt", "a");

    if (fp == NULL)
    {
        printf("Unable to open file!");
        return 1;
    }

    // Read a line of text from user
    fgets(text, sizeof(text), stdin);

    // Append text to file
    fprintf(fp, "\n%s", text);

    // Close the file
    fclose(fp);

    printf("File updated successfully with appended text.");

    return 0;
}