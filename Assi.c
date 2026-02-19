#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);
    while(x--)
    {
        int n, k, count=0;
        scanf("%d %d", &n, &k);
        while (n != 0)
        {
            if(n % k == 0)
            {
                n/=k;
                count++;
            }
            else
            {
                n-=1;
                count++;
            }
        }
        printf("%d\n", count);
    }
    return 0;
}
