// OBI 2023 - Fase 1 - Nível Júnior
// Questão: Epidemia

#include <stdio.h>
int main()
{
    int N, R, P, dias=0;
    scanf("%d %d %d", &N, &R, &P);
    int ativo=N;
    for(;;){
        if(N>=P) break;
        else{
            ativo *= R;
            N += ativo;
            dias++;
        }
    }
    printf("%d", dias);
    return 0;
}