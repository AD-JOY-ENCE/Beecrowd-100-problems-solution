#include <stdio.h>
int main()
{
   int a,b,c,d,e,N, p, m;
    scanf("%d", &N);
    int arr[N];
    for(a=0; a<N; a++)
        scanf("%d", &arr[a]);
    m=arr[0];
    for(a=1; a<N; a++)
    {
        if(m>arr[a])
        {
            m=arr[a];
            p=a;
        }
    }
    printf("Menor valor: %d\nPosicao: %d\n", m, p);
    return 0;
}
