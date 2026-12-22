// OBI 2026 - Fase 2 - Níveis Júnior, 1, 2 e Sênior
// Questão: Cinema à Distância

#include <stdio.h>
#include <string.h>
int main()
{
    int N, M, C;
    scanf("%d %d %d", &N, &M, &C);
    int clientes[N], sessoes[M], filmes[M];
    memset(filmes, 0, sizeof(filmes));
    for(int i=0; i<N; i++) scanf("%d", &clientes[i]);
    for(int i=0; i<M; i++) scanf("%d", &sessoes[i]);
    for(int i=0; i<N; i++) for(int j=0; j<M; j++) if(sessoes[j]>=clientes[i] && filmes[j]<C){
        filmes[j]++;
        break;
    }
    for(int i=0; i<M; i++) printf("%d ", filmes[i]);
    return 0;
}