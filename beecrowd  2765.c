#include<stdio.h>
#include<string.h>
int main()
{
    char s1[1000];
    char s2[1000]={0};
    int i;
    fgets(s1,1000,stdin);
    for(i=0;i<=strlen(s1);i++)
    {
        if(s1[i]==',')
         s2[1000]=s1[i];

    }
    printf("%s",s2[1000]);
}
