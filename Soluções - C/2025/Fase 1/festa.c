// OBI 2025 - Fase 1 - Níveis 2 e Sênior
// Questão: Festa Junina

int maximo(int arr[], int tam){
    int max=arr[0], i;
    for(i=0; i<tam; i++){
        if (arr[i]>max)
            max=arr[i];
    }
    return max;
}

int minimo(int arr[], int tam){
    int min=arr[0], i;
    for(i=0; i<tam; i++){
        if (arr[i]<min)
            min=arr[i];
    }
    return min;
}

#include <stdio.h>
int main()
{
    int i, lugar[3];
    for(i=0; i<3; i++){
        scanf("%d", &lugar[i]);
    }
    printf("%d", (maximo(lugar, sizeof(lugar)/sizeof(lugar[0]))-minimo(lugar, sizeof(lugar)/sizeof(lugar[0])))*2);
    return 0;
}