#include<stdio.h>
int main()
{
   long long int  x,y,sum=1;
    while(1)
    {
    scanf("%lld%lld",&x,&y);
    sum=x*y;
if (   x=>1 &&   x<=3  && sum>0){
    printf("%lld",sum);
    }

 else if(sum==0)
    break;
    }
return 0;

}
