#include <stdio.h>

int main()
{
    FILE *source, *destination;
    char sourceName[100], destinationName[100];
    int ch;

    // Read filenames
    scanf("%s", sourceName);
    scanf("%s", destinationName);

    // Open source file in read mode
    source = fopen(sourceName, "r");

    if (source == NULL)
    {
        printf("Source file not found!");
        return 1;
    }

    // Open destination file in write mode
    destination = fopen(destinationName, "w");

    if (destination == NULL)
    {
        printf("Unable to create destination file!");
        fclose(source);
        return 1;
    }

    // Copy file character by character
    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }

    // Close both files
    fclose(source);
    fclose(destination);

    printf("File copied successfully to %s", destinationName);

    return 0;
}