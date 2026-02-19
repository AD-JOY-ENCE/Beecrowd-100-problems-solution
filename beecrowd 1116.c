#include<stdio.h>
int main()
{

    int x,y,i,n;
    scanf("%d ",&n);
    for(i=1;i<=n;i++)
    {
        scanf("%d%d",&x,&y);
        if(x != 0 && y == 0)
            printf("divisao impossivel\n");
        else if (x==0)
            printf("0.0\n");
        else if  ( x/y )
            printf("%.1f\n",(float)x/y);
    }
    return 0;
}
