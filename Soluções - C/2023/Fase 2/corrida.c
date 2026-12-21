// OBI 2023 - Fase 2 - Níveis 1, 2 e Sênior (Turno B)
// Questão: Corrida de Rua

#include <stdio.h>
int main()
{
    int N, maxH=0, minH=0, maxV=0, minV=0, pontoAtual[]={0, 0}, comp;
    char dir;
    scanf("%d", &N);
    for(int i=0; i<N; i++){
        scanf("%d %c", &comp, &dir);
        if(dir=='N') pontoAtual[1]+=comp;
        if(dir=='S') pontoAtual[1]-=comp;
        if(dir=='L') pontoAtual[0]+=comp;
        if(dir=='O') pontoAtual[0]-=comp;
        if(pontoAtual[0]<minH) minH=pontoAtual[0];
        if(pontoAtual[0]>maxH) maxH=pontoAtual[0];
        if(pontoAtual[1]<minV) minV=pontoAtual[1];
        if(pontoAtual[1]>maxV) maxV=pontoAtual[1];
    }
    printf("%d", 2*(maxH-minH+2)+2*(maxV-minV+2));
    return 0;
}