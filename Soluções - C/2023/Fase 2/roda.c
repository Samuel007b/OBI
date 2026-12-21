// OBI 2023 - Fase 2 - Níveis Júnior, 1, 2 e Sênior (Turno B)
// Questão: Brincadeira de Roda

#include <stdio.h>
int main()
{
    int N, I, P;
    scanf("%d %d %d", &N, &I, &P);
    P%=N;
    for(int i=0; i<P; i++){
        I+=1;
        if(I==N+1) I=1;
    }
    printf("%d", I);
    return 0;
}