// OBI 2026 - Fase 2 - Níveis 1, 2 e Sênior
// Questão: Separador de Produtos

#include <stdio.h>
#include <string.h>
int min(int arr[], int tam){
    int min=10001;
    for(int i=0; i<tam; i++) if (arr[i]<=min && arr[i]!=-1) min=arr[i];
    return min;
}
int indx(int valor, int arr[], int tam){
    for(int i=0; i<tam; i++) if(arr[i]==valor) return i;
    return 0;
}
int main()
{
    int N, F, a;
    scanf("%d %d", &N, &F);
    int pesos[N];
    for(int i=0; i<N; i++) scanf("%d", &pesos[i]);
    int somas[F], ind[F], filas[F][N];
    memset(somas, 0, sizeof(somas));
    memset(ind, 0, sizeof(ind));
    memset(filas, 0, sizeof(filas));
    for(int i=0; i<N; i++){
        a = indx(min(somas, F), somas, F);
        filas[a][ind[a]++] = pesos[i];
        somas[a] += pesos[i];
    }
    for(int i=0; i<F; i++){
        for(int j=0; j<N; j++){
            printf("%d ", filas[i][j]);
            if(filas[i][j+1]==0) break;
        }
        printf("\n");
    }
    return 0;
}