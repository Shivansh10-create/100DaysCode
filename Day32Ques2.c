#include <stdio.h>

int main()
{
    long long num;
    int digit, i;
    int freq[10] = {0};
    int maxFreq = 0, result = 0;

    scanf("%lld", &num);

    // Count frequency of each digit
    while (num > 0)
    {
        digit = num % 10;
        freq[digit]++;
        num = num / 10;
    }

    // Find the digit with maximum frequency
    for (i = 0; i <= 9; i++)
    {
        if (freq[i] > maxFreq)
        {
            maxFreq = freq[i];
            result = i;
        }
    }

    printf("%d", result);

    return 0;
}