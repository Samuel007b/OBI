// OBI 2020 - Fase 2 - Nível Júnior
// Questão: Palavras Cruzadas

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
bool contem(int valor, char array[], int tamanho) {
    for (int i = 0; i < tamanho; i++) if (array[i] == valor) return true;
    return false;
}
int main()
{
    char Ph[1001], Pv[1001], a=0;
    scanf("%s", &Ph);
    scanf("%s", &Pv);
    int compH=strlen(Ph), compV=strlen(Pv);
    int encontros[compV][2];
    for(int i=0; i<compV; i++){
        encontros[i][0]=0;
        encontros[i][1]=0;
        if (contem(Pv[i], Ph, compH)){
            for(int j=compH-1; j>=0; j--){
                if (Ph[j]==Pv[i]){
                    encontros[a][0]=j+1;
                    break;
                }
            }
            encontros[a++][1]=i+1;
        }
    }
    if (a==0) printf("-1 -1");
    else{
        int maxH=encontros[0][0], maxV=encontros[0][1];
        for(int i=0; i<compV; i++){
            if (encontros[i][0]>maxH){
                maxH = encontros[i][0];
                maxV = encontros[i][1];
            }
            else if (encontros[i][0]==maxH) if (encontros[i][1]>maxV) maxV=encontros[i][1];
        }
        printf("%d %d", maxH, maxV);
    }
    return 0;
}