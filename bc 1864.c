#include <stdio.h>

int main()
{
    int n,i;
    char string[4000]="LIFE IS NOT A PROBLEM TO BE SOLVED";
    scanf("%d", &n);
    for(i=0;i<n;i++)
    {
        printf("%c", string[i]);
    }
  printf("\n");
    return 0;
}

