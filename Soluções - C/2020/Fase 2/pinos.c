// OBI 2020 - Fase 2 - Nível Júnior
// Questão: Jogo dos Pinos

#include <stdio.h>
int main()
{
    int movimentos=0;
    char tabuleiro[7][7];
    for(int i=0; i<7; i++) for(int j=0; j<7; j++) scanf(" %c", &tabuleiro[i][j]);
    for(int i=0; i<7; i++){
        for(int j=0; j<7; j++){
            if (tabuleiro[i][j]=='o'){
                if (i+1<7 && i+2<7 && tabuleiro[i+1][j]=='o' && tabuleiro[i+2][j]=='.') movimentos++;
                if (i-1>=0 && i-2>=0 && tabuleiro[i-1][j]=='o' && tabuleiro[i-2][j]=='.') movimentos++;
                if (j+1<7 && j+2<7 && tabuleiro[i][j+1]=='o' && tabuleiro[i][j+2]=='.') movimentos++;
                if (j-1>=0 && j-2>=0 && tabuleiro[i][j-1]=='o' && tabuleiro[i][j-2]=='.') movimentos++;
            }
        }
    }
    printf("%d", movimentos);
    return 0;
}