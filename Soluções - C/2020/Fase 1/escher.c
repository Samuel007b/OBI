// OBI 2020 - Fase 1 - Nível Júnior (Turno A)
// Questão: Escher

#include <stdio.h>
#include <stdbool.h>
int main()
{
    int N;
    scanf("%d", &N);
    int colunas[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &colunas[i]);
    }
    int soma = colunas[0]+colunas[N-1];
    bool erro = false;
    if (N%2 == 0) {
        for (int i = 0; i < N/2; i++) {
            if (colunas[i]+colunas[N-1-i] != soma) {
                erro = true;
                break;
            }
        }
    }
    else {
        for (int i = 0; i < (N-1)/2; i++) {
            if (colunas[i]+colunas[N-1-i] != soma) {
                erro = true;
                break;
            }
        }
        if (colunas[(N+1)/2-1]*2 != soma)
            erro = true;
    }
    if (erro)
        printf("N");
    else
        printf("S");
    return 0;
}