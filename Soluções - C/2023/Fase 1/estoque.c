// OBI 2023 - Fase 1 - Níveis 1, 2 e Sênior
// Questão: Estoque

#include <stdio.h>
int main()
{
    int M, N, P, vendas=0, x, y;
    scanf("%d %d", &M, &N);
    int tipo[M][N];
    for(int i=0; i<M; i++) for(int j=0; j<N; j++) scanf("%d", &tipo[i][j]);
    scanf("%d", &P);
    for(int i=0; i<P; i++){
        scanf("%d %d", &x, &y);
        if (tipo[x-1][y-1]>0){
            tipo[x-1][y-1]--;
            vendas++;
        }
    }
    printf("%d", vendas);
    return 0;
}