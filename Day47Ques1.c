#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int freq[256] = {0};
    int i = 0;

    fgets(str1, sizeof(str1), stdin);
    fgets(str2, sizeof(str2), stdin);

    // Count characters of first string
    i = 0;
    while (str1[i] != '\0' && str1[i] != '\n')
    {
        freq[(unsigned char)str1[i]]++;
        i++;
    }

    // Subtract characters of second string
    i = 0;
    while (str2[i] != '\0' && str2[i] != '\n')
    {
        freq[(unsigned char)str2[i]]--;
        i++;
    }

    // Check frequencies
    for (i = 0; i < 256; i++)
    {
        if (freq[i] != 0)
        {
            printf("Not anagrams");
            return 0;
        }
    }

    printf("Anagrams");

    return 0;
}