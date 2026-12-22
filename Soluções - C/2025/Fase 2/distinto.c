// OBI 2025 - Fase 2 - Níveis 2 e Sênior
// Questão: Um Desafio Muito Distinto

#include <stdio.h>
int minimo(int arr[], int tam){
    int min=2000000001;
    for(int i=0; i<tam; i++) if (arr[i]<=min && arr[i]!=-1) min=arr[i];
    return min;
}
int indexMin(int arr[], int tam){
    int min=2000000001, a;
    for(int i=0; i<tam; i++) if(arr[i]<=min && arr[i]!=-1){
        min=arr[i];
        a=i;
    }
    return a;
}
int len(int array[], int tamanho){
    int len=0;
    for (int i=0; i<tamanho; i++) if(array[i]!=-1) len++;
    return len;
}
int main()
{
    int P, L, A, B, bolinhas, rodadas, a;
    scanf("%d", &P);
    int partidas[P];
    for(int i=0; i<P; i++){
        scanf("%d %d %d", &L, &A, &B);
        int jogadas[B+1-A];
        bolinhas=0, rodadas=0, a=0;
        for(int j=A; j<=B; j++) jogadas[a++]=j;
        for(;;){
            rodadas++;
            bolinhas+=minimo(jogadas, B+1-A);
            jogadas[indexMin(jogadas, B+1-A)]=-1;
            if(bolinhas>=L || len(jogadas, B+1-A)==0){
                partidas[i]=rodadas;
                break;
            }
        }
    }
    for(int i=0; i<P; i++) printf("%d\n", partidas[i]);
}