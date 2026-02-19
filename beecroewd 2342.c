#include<stdio.h>
int main ()
{
    int P,Q,N;
    char C;
    scanf("%d%d%c%d",&N,&P,&C,&Q);
    if(C=='*' && N==P*Q )
        printf("OK\n");
    else if(C=='*' && N<=P*Q  )
        printf("OVERFLOW\n");
     else if(C=='+' && N==P+Q  )
        printf("OK\n");
else if(C=='+' && N<=P+Q  )
        printf("OVERFLOW\n");



}
