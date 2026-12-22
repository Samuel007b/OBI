// OBI 2025 - Fase 2 - Níveis 1, 2 e Sênior
// Questão: Mania de Ímpar

#include <stdio.h>
#include <string.h>
int main()
{
    int N, M, impar=0, par=0, gotasP=0, gotasI=0;
    scanf("%d %d", &N, &M);
    int bandeja[N][M], bandejaP[N][M], bandejaI[N][M];
    memset(bandejaP, 0, sizeof(bandejaP));
    memset(bandejaI, 0, sizeof(bandejaI));
    for(int i=0; i<N; i++) for(int j=0; j<M; j++){
        scanf("%d", &bandeja[i][j]);
        if(bandeja[i][j]%2==0) par++;
        else impar++;
    }
    for(int i=0; i<N; i++) for(int j=0; j<M; j++){
        if((i+j)%2==0){
            if(bandeja[i][j]%2==1){
                bandejaP[i][j] = bandeja[i][j]+1;
                gotasP++;
            }
            else bandejaP[i][j] = bandeja[i][j];
        }
        else{
            if(bandeja[i][j]%2==0){
                bandejaP[i][j] = bandeja[i][j]+1;
                gotasP++;
            }
            else bandejaP[i][j] = bandeja[i][j];
        }
    }
    for(int i=0; i<N; i++) for(int j=0; j<M; j++){
        if((i+j)%2==0){
            if(bandeja[i][j]%2==0){
                bandejaI[i][j] = bandeja[i][j]+1;
                gotasI++;
            }
            else bandejaI[i][j] = bandeja[i][j];
        }
        else{
            if(bandeja[i][j]%2==1){
                bandejaI[i][j] = bandeja[i][j]+1;
                gotasI++;
            }
            else bandejaI[i][j] = bandeja[i][j];
        }
    }
    if(gotasP<gotasI){
        printf("%d\n", gotasP);
        for(int i=0; i<N; i++){
            for(int j=0; j<M; j++) printf("%d ", bandejaP[i][j]);
            printf("\n");
        }
    }
    else{
        printf("%d\n", gotasI);
        for(int i=0; i<N; i++){
            for(int j=0; j<M; j++) printf("%d ", bandejaI[i][j]);
            printf("\n");
        }
    }
    return 0;
}