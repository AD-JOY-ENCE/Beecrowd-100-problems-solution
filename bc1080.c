#include<stdio.h>

int main()
{
    int i,y = 0,count,arr[100];
    for (i = 0;i < 100;i++){
        scanf("%d", &arr[i]);
    }
    for(i = 0;i < 100;i++){
            if(arr[i] > y){
                y = arr[i];
                count++;
            }
    }
    printf("%d\n", y);
    printf("%d\n", count);

    return 0;
}
