// OBI 2022 - Fase 1 - Nível 2
// Questão: Bombom

#include <stdio.h>
int valorCarta(char carta[], int pts, char naipeDom){
    switch (carta[0]){
        case 'A':
            if (carta[1]==naipeDom) pts += 14;
            else pts += 10;
            break;
        case 'J':
            if (carta[1]==naipeDom) pts += 15;
            else pts += 11;
            break;
        case 'Q':
            if (carta[1]==naipeDom) pts += 16;
            else pts += 12;
            break;
        case 'K':
            if (carta[1]==naipeDom) pts += 17;
            else pts += 13;
            break;
        default:
            break;
    }
    return pts;
}
int main()
{
    char tombo[5], carta[5];
    scanf("%s", &tombo);
    getchar();
    char naipeDom = tombo[1];
    int Lpts = 0, Epts = 0;
    for (int i=0; i<3; i++){
        scanf("%s", &carta);
        getchar();
        Lpts = valorCarta(carta, Lpts, naipeDom);
    }
    for (int i=0; i<3; i++){
        scanf("%s", &carta);
        getchar();
        Epts = valorCarta(carta, Epts, naipeDom);
    }
    if (Lpts>Epts) printf("Luana");
    else if (Lpts<Epts) printf("Edu");
    else printf("empate");
    return 0;
}