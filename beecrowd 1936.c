#include <stdio.h>

int main()
{
    int N, result;
    int factor[] = {40320, 5040, 720, 120, 24, 6, 2, 1};

    scanf("%d", &N);

    result = 0;
    for (int i = 0; i < 8; ++i)
    {
        result += N / factor[i];
        N %= factor[i];
    }

    printf("%d\n", result);

    return 0;
}
