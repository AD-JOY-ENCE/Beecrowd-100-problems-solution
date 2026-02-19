#include<stdio.h>
int main()
{


   long int a,b,sum,div,mul,gun;
    scanf("%ld %ld",&a,&b);
    sum=a+b;
    div=a-b;
    gun=a*b;
  mul=a/b;
  if(a%b!=0)
  {
      printf("%ld\n%ld\n%ld\n%ld\n",sum,div,gun,a%b);

  }
    else{
         printf("%ld\n%ld\n%ld\n%ld\n",sum,div,gun,mul);
    }

return 0;
}
