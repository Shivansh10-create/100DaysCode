#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;

    fgets(str, sizeof(str), stdin);

    // Replace spaces with hyphens
    while (str[i] != '\0' && str[i] != '\n')
    {
        if (str[i] == ' ')
        {
            str[i] = '-';
        }

        i++;
    }

    printf("%s", str);

    return 0;
}