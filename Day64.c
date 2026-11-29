#include <stdio.h>

int main()
{
    char s[100];
    int i, j, k;
    int length = 0;
    int maxLength = 0;
    int repeated;

    scanf("%s", s);

    // Find string length
    while (s[length] != '\0')
    {
        length++;
    }

    // Check every possible starting position
    for (i = 0; i < length; i++)
    {
        for (j = i; j < length; j++)
        {
            repeated = 0;

            // Check if s[j] already exists
            // in the current substring
            for (k = i; k < j; k++)
            {
                if (s[k] == s[j])
                {
                    repeated = 1;
                    break;
                }
            }

            if (repeated)
            {
                break;
            }

            if (j - i + 1 > maxLength)
            {
                maxLength = j - i + 1;
            }
        }
    }

    printf("%d", maxLength);

    return 0;
}