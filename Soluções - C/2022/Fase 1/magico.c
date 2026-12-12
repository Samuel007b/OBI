// OBI 2022 - Fase 1 - Níveis Júnior e Sênior
// Questão: Quadrado Mágico

#include <stdio.h>
int main()
{
    int N, x, y;
    scanf("%d", &N);
    int quadrado[N][N], somas[N];
    for (int i=0; i<N; i++){
        somas[i]=0;
        for (int j=0; j<N; j++){
            scanf("%d", &quadrado[i][j]);
            somas[i]+=quadrado[i][j];
        }
    }
    int maior=somas[0], menor=somas[N-1];
    for (int i=0; i<N; i++){
        if (somas[i]<menor) menor=somas[i];
        if (somas[i]>maior) maior=somas[i];
        for (int j=0; j<N; j++){
            if (quadrado[i][j] == 0){
                x = i+1;
                y = j+1;
            }
        }
    }
    printf("%d\n%d\n%d", maior-menor, x, y);
    return 0;
}