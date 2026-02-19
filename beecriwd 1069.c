#include <stdio.h>
#include <string.h>

int main()
{
    char s1[1000];
    int n;
    int count = 0;

    scanf("%d", &n);
    getchar();
    fgets(s1, sizeof(s1), stdin);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < strlen(s1); j++)
        {
            if (s1[j] == '<' && s1[j + 1] == '>')
            {
                count++;
                j++;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}

