// OBI 2024 - Fase 2 - Níveis 2 e Sênior
// Questão: Jogo do Poder

#include <stdio.h>
static int N, M;
int calculaPoder(int a, int b, int matriz[N][M]){
    int copia[N][M], forca;
    for(int i=0; i<N; i++) for(int j=0; j<M; j++) copia[i][j]=matriz[i][j];
    int poder = copia[a][b];
    copia[a][b] = -1;
    for(;;){
        forca = poder;
        for(int i=0; i<N; i++){
            for(int j=0; j<M; j++){
                if (copia[i][j]==-1){
                    if (i+1<N && copia[i+1][j]!=-1 && copia[i+1][j]<=poder){
                        poder+=copia[i+1][j];
                        copia[i+1][j] = -1;
                    }
                    if (i-1>=0 && copia[i-1][j]!=-1 && copia[i-1][j]<=poder){
                        poder+=copia[i-1][j];
                        copia[i-1][j] = -1;
                    }
                    if (j+1<M && copia[i][j+1]!=-1 && copia[i][j+1]<=poder){
                        poder+=copia[i][j+1];
                        copia[i][j+1] = -1;
                    }
                    if (j-1>=0 && copia[i][j-1]!=-1 && copia[i][j-1]<=poder){
                        poder+=copia[i][j-1];
                        copia[i][j-1] = -1;
                    }
                }
            }
        }
        if (poder==forca) return poder;
    }
}
int main()
{
    scanf("%d %d", &N, &M);
    int matriz[N][M], poder[N][M];
    for(int i=0; i<N; i++) for(int j=0; j<M; j++) scanf("%d", &matriz[i][j]);
    for(int i=0; i<N; i++) for(int j=0; j<M; j++) poder[i][j] = calculaPoder(i, j, matriz);
    for(int i=0; i<N; i++){
        for(int j=0; j<M; j++) printf("%d ", poder[i][j]);
        printf("\n");
    }
    return 0;
}