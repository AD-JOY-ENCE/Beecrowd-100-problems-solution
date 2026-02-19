#include <stdio.h>
int main()
{
    int i,n;
    float min,num[100];
    while(1)
    {
        scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%f",&num[i]);
    }
    min=num[0];
    for(i=1;i<n;i++)
    {
        if(min>num[i])
            min=num[i];
    }
    printf("%.2f\n",(float)min);
    }
    return 0;
}
