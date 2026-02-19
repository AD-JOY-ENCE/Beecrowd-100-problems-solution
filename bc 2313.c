#include<stdio.h>
int main()
{
    int A,B,C;
    scanf("%d%d%d",&A,&B,&C);
    if(A+B>C&&B+C>A&&A+C>B)
    {
        if(A==B&&B==C&&C==A)
        {
            printf("Valido-Equilatero\n");
            printf("Retangulo: N\n");
        }
        else if(A!=B&&B!=C&&C!=A)
        {
            printf("Valido-Escaleno\n");
            {
                if((A*A)==(B*B)+(C*C)||(A*A)+(C*C)==(B*B)||(A*A)+(B*B)==(C*C))
                    printf("Retangulo: S\n");
                else
                    printf("Retangulo: N\n");
            }
        }
        else if((A==B)!=C||(A==C)!=B||(B==C)!=A)
        {
            printf("Valido-Isoceles\n");
            printf("Retangulo: N\n");
        }
    }
    else
        printf("Invalido\n");
    return 0;
}
