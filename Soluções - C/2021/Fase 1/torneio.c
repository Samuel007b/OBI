// OBI 2021 - Fase 1 - Níveis Júnior, 1 e Sênior
// Questão: Torneio de Tênis

#include <stdio.h>
int main()
{
    int vit=0;
    char j;
    for (int i=0; i<6; i++){
        scanf("%c", &j);
        if (j == 'V') vit++;
        getchar();
    }
    switch (vit){
        case 0:
            printf("-1");
            break;
        case 1:
        case 2:
            printf("3");
            break;
        case 3:
        case 4:
            printf("2");
            break;
        case 5:
        case 6:
            printf("1");
            break;
        default:
            break;
    }
    return 0;
}