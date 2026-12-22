// OBI 2026 - Fase 2 - Níveis Mirim e Júnior
// Questão: Festas de Aniversário

#include <stdio.h>
int main()
{
    int Da, Ma, Db, Mb;
    scanf("%d %d %d %d", &Da, &Ma, &Db, &Mb);
    if(Ma>Mb) printf("B");
    else if(Ma<Mb) printf("A");
    else{
        if(Da>Db) printf("B");
        else if(Da<Db) printf("A");
    }
    return 0;
}