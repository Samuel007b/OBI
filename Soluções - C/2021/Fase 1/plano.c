// OBI 2021 - Fase 1 - Nível Júnior
// Questão: Plano de Internet

#include <stdio.h>
int main()
{
    int X, N;
    scanf("%d %d", &X, &N);
    int meses[N], soma=0;
    for (int i = 0; i < N; i++){
        scanf("%d", &meses[i]);
        soma += meses[i];
    }
    printf("%d", X*(N+1)-soma);
    return 0;
}