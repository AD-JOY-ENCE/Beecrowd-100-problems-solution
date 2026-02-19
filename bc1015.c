#include<stdio.h>
int main()
{
    double x1, y1, x2, y2, a1, a2, d;
    scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);
    a1 = x2 - x1;
    a2= y2 - y1
    d = sqrt((a1 * a1) + (a2 * a2));
    printf("%.4lf\n", d);
    return 0;
}

