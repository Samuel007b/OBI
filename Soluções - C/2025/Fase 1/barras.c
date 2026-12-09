// OBI 2025 - Fase 1 - Níveis 2 e Sênior
// Questão: Gráfico de Barras

int maximo(int arr[], int tam){
    int max=arr[0], i;
    for(i=0; i<tam; i++){
        if (arr[i]>max)
            max=arr[i];
    }
    return max;
}

#include <stdio.h>
int main()
{
    int i, j, N;
    scanf("%d", &N);
    int brinq[N];
    for(i=0; i<N; i++){
        scanf("%d", &brinq[i]);
    }
    for(i=maximo(brinq, N); i>0; i--){
        for(j=0; j<N; j++){
            if (brinq[j]>=i)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }
    return 0;
}