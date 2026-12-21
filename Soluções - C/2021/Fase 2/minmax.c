// OBI 2021 - Fase 2 - Nível Sênior (Turno B)
// Questão: Mínimo e Máximo

#include <stdio.h>
int main()
{
    int S, A, B, sumAlg, min=0, max=0;
    scanf("%d %d %d", &S, &A, &B);
    for(int i=A; i<=B; i++){
        sumAlg=(i/10000)%10+(i/1000)%10+(i/100)%10+(i/10)%10+i%10;
        if(sumAlg==S){
            if(min==0) min=i;
            max=i;
        }
    }
    printf("%d\n%d", min, max);
    return 0;
}