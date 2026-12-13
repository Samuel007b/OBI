// OBI 2026 - Fase 1 - Níveis Júnior, 2 e Sênior
// Questão: Restaurante

#include <stdio.h>
int main()
{
    int G1, G2, G3, G4;
    scanf("%d %d %d %d", &G1, &G2, &G3, &G4);
    int mesas=G4+G3;
    if(G1<=G3){
        if(G2%2==0) mesas += G2/2;
        else mesas += G2/2 + 1;
    }
    else{
        G1-=G3;
        if(G2%2==0){
            mesas += G2/2;
            if(G1%4==0) mesas += G1/4;
            else mesas += G1/4 + 1;
        }
        else{
            mesas += G2/2 + 1;
            G1 -= 2;
            if(G1>0){
                if(G1%4==0) mesas += G1/4;
                else mesas += G1/4 + 1;
            }
        }
    }
    printf("%d", mesas);
    return 0;
}