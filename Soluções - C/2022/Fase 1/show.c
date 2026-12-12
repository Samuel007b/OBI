// OBI 2022 - Fase 1 - Nível 1
// Questão: Show

#include <stdio.h>
#include <stdbool.h>
int main()
{
    int A, N, M, assentos, opcao;
    scanf("%d %d %d", &A, &N, &M);
    int fila[N][M];
    for (int i=0; i<N; i++)
        for (int j=0; j<M; j++) scanf("%d", &fila[i][j]);
    bool sucesso = false;
    for (int i=N-1; i>=0; i--){
        assentos=0;
        for (int j=0; j<M; j++){
            if (fila[i][j]==0){
                assentos++;
                if (assentos == A){
                    sucesso = true;
                    break;
                }
            }
            else assentos=0;
        }
        if (sucesso == true){
            opcao = N-i;
            break;
        }
    }
    if (sucesso == false) opcao = -1;
    printf("%d", opcao);
    return 0;
}