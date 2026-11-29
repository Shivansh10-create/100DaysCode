#include <stdio.h>

int main()
{
    char str[200], longest[100];
    int i = 0, start = 0;
    int len = 0, maxLen = 0, j;

    fgets(str, sizeof(str), stdin);

    while (1)
    {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0')
        {
            len = i - start;

            if (len > maxLen)
            {
                maxLen = len;

                for (j = 0; j < len; j++)
                {
                    longest[j] = str[start + j];
                }

                longest[len] = '\0';
            }

            start = i + 1;
        }

        if (str[i] == '\0' || str[i] == '\n')
        {
            break;
        }

        i++;
    }

    printf("%s", longest);

    return 0;
}