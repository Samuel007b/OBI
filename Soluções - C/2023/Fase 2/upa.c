// OBI 2023 - Fase 2 - Níveis Júnior e Sênior (Turno B)
// Questão: UPA

#include <stdio.h>
int main()
{
    int N, vagas, max=0;
    scanf("%d", &N);
    int onibus[N][2];
    for(int i=0; i<N; i++) scanf("%d %d", &onibus[i][0], &onibus[i][1]);
    for(int i=0; i<N; i++){
        vagas=1;
        for(int j=0; j<N; j++){
            if(i!=j){
                if (onibus[i][0]<onibus[j][0] && onibus[j][0]<onibus[i][1]) vagas++;
                else if (onibus[i][0]<onibus[j][1] && onibus[j][1]<onibus[i][1]) vagas++;
            }
        }
        if(vagas>max) max=vagas;
    }
    printf("%d", max*20);
    return 0;
}