// OBI 2025 - Fase 2 - Níveis 2 e Sênior
// Questão: Um Desafio Muito Distinto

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
    int i, P, L, A, B;
    scanf("%d", &P);
    int partidas[P];
    for(i=0; i<P; i++){
        scanf("%d %d %d", &L, &A, &B);
        int jogadas[B+1-A];
        int bolinhas=0, rodadas=0;
        for(;;){
            rodadas+=1;
            bolinhas+=minimo(jogadas, sizeof(jogadas)/sizeof(jogadas[0]));
            //
        }
    }
}
/*
        jogadas.pop(jogadas.index(min(jogadas)))
        if bolinhas>=L or len(jogadas)==0:
            partidas.append(rodadas)
            break
for rod in partidas:
    print(rod)
*/