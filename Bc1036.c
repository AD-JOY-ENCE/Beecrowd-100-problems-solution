
#include <stdio.h>

int main() {
    double a,b,c,R1,R2;
    scanf("%lf %lf %lf",&a,&b,&c);
    double D = (b*b)-(4*a*c);
    if(D<0){
        printf("Impossivel calcular\n");
    }
    else if(a==0){
        printf("Impossivel calcular\n");
    }
    else{
        R1 = (-b+sqrt(D))/(a+a);
        R2 = (-b-sqrt(D))/(a+a);
        printf("R1 = %0.5f\n",R1);
        printf("R2 = %0.5f\n",R2);
    }
    return 0;
}
