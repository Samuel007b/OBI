// OBI 2021 - Fase 1 - Níveis 1, 2 e Sênior
// Questão: Zero para Cancelar

#include <stdio.h>
int main()
{
    int N, soma=0;
    scanf("%d", &N);
    int lista[N];
    for (int i=0; i<N; i++){
        scanf("%d", &lista[i]);
        if (lista[i] == 0){
            for (int j=i-1; j>=0; j--){
                if (lista[j] != 0) {
                    soma -= lista[j];
                    lista[j] = 0;
                    break;
                }
            }
        }
        else
            soma += lista[i];
    }
    printf("%d", soma);
    return 0;
}