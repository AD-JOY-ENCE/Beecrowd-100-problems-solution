#include<stdio.h>

int main()
{
    int i,j = 0,count,arr[100];
    for (i = 0;i < 100;i++){
        scanf("%d", &arr[i]);
    }
    for(i = 0;i < 100;i++){
            if(arr[i] > j){
                j = arr[i];
                count=i;
            }
    }
    printf("%d\n", j);
    printf("%d\n", count);

    return 0;
}
