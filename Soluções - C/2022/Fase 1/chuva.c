// OBI 2022 - Fase 1 - Níveis 2 e Sênior
// Questão: Chuva

#include <stdio.h>
int main()
{
    int N, S, intervalos=0, quant;
    scanf("%d %d", &N, &S);
    int chuvas[N];
    for(int i=0; i<N; i++) scanf("%d", &chuvas[i]);
    for(int i=0; i<N; i++){
        quant = chuvas[i];
        if (i!=N-1){
            for(int j=i+1; j<N; j++){
                if (quant<S) quant += chuvas[j];
                else if (quant==S && chuvas[j]==0) intervalos++;
                else break;
            }
        }
        if (quant==S) intervalos++;
    }
    printf("%d", intervalos);
    return 0;
}