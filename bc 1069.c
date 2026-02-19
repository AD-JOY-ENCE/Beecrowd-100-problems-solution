#include <stdio.h>
int main()
{
    char s1[1000];
    int n;
    int count=0;
    scanf("%d", &n);

    gets(s1);
    for (int i = 0; i < n; i++)
    {
         for(int j=0;j < strlen(s1);j++){
            if(s1[j]=='<'&& s1[j]=='>'){
                count++;
            }
         }

    }
    printf("%d",count);
}
