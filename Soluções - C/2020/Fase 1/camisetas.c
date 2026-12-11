// OBI 2020 - Fase 1 - Níveis Júnior, 2 e Sênior (Turno B)
// Questão: Camisetas da Olimpíada

#include <stdio.h>
int main()
{
    int N, P, M, p=0, m=0;
    scanf("%d", &N);
    int camisetas[N];
    for (int i = 0; i < N; i++){
        scanf("%d", &camisetas[i]);
        if (camisetas[i] == 1)
            p++;
        else if (camisetas[i] == 2)
            m++;
    }
    scanf("%d %d", &P, &M);
    if (p==P && m==M)
        printf("S");
    else
        printf("N");
    return 0;
}