// OBI 2023 - Fase 1 - Níveis 2 e Sênior
// Questão: Toupeira

#include <stdio.h>
#include <stdbool.h>
int main()
{
    bool erro;
    int S, T, P, sugestoes=-1;
    scanf("%d %d", &S, &T);
    int tunel[T][2];
    for(int i=0; i<T; i++) scanf("%d %d", &tunel[i][0], &tunel[i][1]);
    scanf("%d", &P);
    int passeio[P][1000], N[P];
    for(int i=0; i<P; i++){
        scanf("%d", &N[i]);
        for(int j=0; j<N[i]; j++) scanf("%d", &passeio[i][j]);
    }
    for(int i=0; i<P; i++){
        erro = false;
        for(int j=0; j<N[i]-1; j++){
            for(int k=0; k<T; k++){
                if (passeio[i][j]==tunel[k][0])
                    if (passeio[i][j+1]==tunel[k][1]) break;
                else if (passeio[i][j]==tunel[k][1])
                    if (passeio[i][j+1]==tunel[k][0]) break;
                else if (k==T-1){
                    erro = true;
                    break;
                }
            }
            if (erro == true) break;
        }
        if (erro == false) sugestoes++;
    }
    printf("%d", sugestoes);
    return 0;
}