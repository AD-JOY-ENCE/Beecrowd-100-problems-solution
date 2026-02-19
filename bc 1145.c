#include <stdio.h>

int main() {
  int x, y, i,j;

  scanf("%d%d", &x, &y);

  for (i = x; i <= y; i++) {

   for(j=0;j<=x;j++)
   {
       printf("%d ",i);


   }


  }

  return 0;
}
