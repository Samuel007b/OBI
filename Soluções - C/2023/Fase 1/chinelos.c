// OBI 2023 - Fase 1 - Nível Júnior
// Questão: Chinelos

#include <stdio.h>
int main()
{
    int N, P, vendas=0, pedido;
    scanf("%d", &N);
    int estoque[N];
    for(int i=0; i<N; i++) scanf("%d", &estoque[i]);
    scanf("%d", &P);
    for(int i=0; i<P; i++){
        scanf("%d", &pedido);
        pedido--;
        if (estoque[pedido]>0){
            estoque[pedido]--;
            vendas++;
        }
    }
    printf("%d", vendas);
    return 0;
}