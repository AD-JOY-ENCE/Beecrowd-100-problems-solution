#include <stdio.h>

int main(){
    int n, i ;
    double x, y, result;

    scanf("%d", &n);

    for(i=0; i < n; i++){
        scanf("%lf%lf", &x, &y);

        result = x / y;

        if(x != 0 && y == 0)
            printf("divisao impossivel\n");
        else
        printf("%.1lf\n", result);
    }

    return 0;
}
