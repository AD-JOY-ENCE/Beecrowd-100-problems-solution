#include <stdio.h>

int main() {
    int arr[100], n, i, max = 0,pos=0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > max) {
            max = arr[i];
            pos++;

        }
    }
    printf("maximum=%d\n", max);
     printf("position=%d\n", pos);
    return 0;
}
