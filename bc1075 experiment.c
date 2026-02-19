#include<stdio.h>
int main ()
{
    int i;
    int x,y,sum=0;
    scanf("%d%d",&x,&y);
for( i=x; i<=y ; i++)
{
    if(i %13==0){
         printf("%d\n",sum=sum+1);
    }
}
return 0;
    }
