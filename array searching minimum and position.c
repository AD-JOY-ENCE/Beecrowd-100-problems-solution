
#include <stdio.h>

int main() {
    int arr[100], n, i, min =101,pos=0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] < min) {
            min= arr[i];
            pos++;

        }
    }
    printf("minimum=%d\n", min);
     printf("position=%d\n", pos);
    return 0;
}
