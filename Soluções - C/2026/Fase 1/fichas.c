// OBI 2026 - Fase 1 (Turno B) - Níveis Júnior, 1 e Sênior
// Questão: Fichas

#include <stdio.h>
int main()
{
    int X, fichas=0;
    scanf("%d", &X);
    fichas+=(X/10);
    X-=(X/10)*10;
    fichas+=(X/5);
    X-=(X/5)*5;
    fichas+=(X/2);
    X-=(X/2)*2;
    fichas+=X;
    printf("%d", fichas);
    return 0;
}