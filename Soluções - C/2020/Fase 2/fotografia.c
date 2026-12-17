// OBI 2020 - Fase 2 - Níveis 2 e Sênior
// Questão: Fotografia

#include <stdio.h>
#include <stdbool.h>
int main()
{
    int A, L, N, X, Y, a;
    bool erro=true;
    scanf("%d %d %d", &A, &L, &N);
    int molduras[N][3], opcoes[N];
    for(int i=0; i<N; i++){
        scanf("%d %d", &X, &Y);
        molduras[i][0] = X;
        molduras[i][1] = Y;
        molduras[i][2] = X*Y;
        if ((molduras[i][0]>=A && molduras[i][1]>=L)||(molduras[i][1]>=A && molduras[i][0]>=L)){
            opcoes[i]=i;
            a=i;
            erro=false;
        }
        else opcoes[i]=-1;
    }
    if(erro) printf("-1");
    else{
        int melhor = molduras[opcoes[a]][2];
        for(int i=0; i<N; i++) if (molduras[opcoes[i]][2]<melhor && opcoes[i]!=-1) melhor = molduras[opcoes[i]][2];
        for(int i=0; i<N; i++){
            if (melhor==molduras[opcoes[i]][2] && opcoes[i]!=-1){
                printf("%d", opcoes[i]+1);
                break;
            }
        }
    }
    return 0;
}