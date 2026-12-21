// OBI 2022 - Fase 2 - Nível Júnior
// Questão: Caminho

#include <stdio.h>
int main()
{
    int N, tre=0;
    scanf("%d", &N);
    int lampadas[N];
    for(int i=0; i<N; i++) scanf("%d", &lampadas[i]);
    for(int i=0; i<N; i++){
        if (i==N-1){
            if (lampadas[i]+lampadas[0]<1000) tre++;
        }
        else{
            if (lampadas[i]+lampadas[i+1]<1000) tre++;
        }
    }
    if(tre==0) printf("0");
    else{
        int trechos[tre], escuro, a=0, b, max=0;
        for(int i=0; i<N; i++){
            if (i==N-1){
                if (lampadas[i]+lampadas[0]<1000) trechos[a++]=i;
            }
            else{
                if (lampadas[i]+lampadas[i+1]<1000) trechos[a++]=i;
            }
        }
        for(int i=0; i<tre; i++){
            escuro = 1, a=i+1, b=a-1;
            for(;;){
                if(escuro==tre) break;
                if(a==tre){
                    a=0;
                    if (trechos[a]==0 && trechos[b]==N-1) escuro++, a++, b=a-1;
                    else break;
                }
                else if(trechos[a]==trechos[b]+1) escuro++, a++, b=a-1;
                else break;
            }
            if(escuro>max) max=escuro;
        }
        printf("%d", max);
    }
    return 0;
}