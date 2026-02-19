#include<stdio.h>
int main()
{
    int x,y,i,sum=0;
    scanf("%d%d",&x,&y);
    for(i=x+1;i<=y;i++)
        sum=sum+i;
        printf("%d SUM=%d",i,sum);
}
