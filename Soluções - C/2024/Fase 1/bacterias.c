// OBI 2024 - Fase 1 - Nível Júnior
// Questão: Bactérias

#include <stdio.h>
int main()
{
    int N, P, dias=0, bact=1;
    scanf("%d %d", &N, &P);
    for(;;){
        bact*=P;
        if (bact>N) break;
        else dias++;
    }
    printf("%d", dias);
    return 0;
}