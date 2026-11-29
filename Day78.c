#include <stdio.h>

int main()
{
    FILE *fp;
    int ch;
    int vowels = 0, consonants = 0;

    // Open file in read mode
    fp = fopen("text.txt", "r");

    if (fp == NULL)
    {
        printf("Error: File does not exist!");
        return 1;
    }

    // Read file character by character
    while ((ch = fgetc(fp)) != EOF)
    {
        // Check if character is an alphabet
        if ((ch >= 'A' && ch <= 'Z') ||
            (ch >= 'a' && ch <= 'z'))
        {
            // Check for vowel
            if (ch == 'a' || ch == 'e' ||
                ch == 'i' || ch == 'o' ||
                ch == 'u' || ch == 'A' ||
                ch == 'E' || ch == 'I' ||
                ch == 'O' || ch == 'U')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
    }

    fclose(fp);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d", consonants);

    return 0;
}