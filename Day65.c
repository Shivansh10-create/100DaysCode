#include <stdio.h>

int main()
{
    char s[100], t[100];
    int freq[26] = {0};
    int i = 0;

    scanf("%s", s);
    scanf("%s", t);

    // Count characters in s
    for (i = 0; s[i] != '\0'; i++)
    {
        freq[s[i] - 'a']++;
    }

    // Subtract characters in t
    for (i = 0; t[i] != '\0'; i++)
    {
        freq[t[i] - 'a']--;
    }

    // Check all frequencies
    for (i = 0; i < 26; i++)
    {
        if (freq[i] != 0)
        {
            printf("Not Anagram");
            return 0;
        }
    }

    printf("Anagram");

    return 0;
}