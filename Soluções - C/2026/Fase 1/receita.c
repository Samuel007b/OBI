// OBI 2026 - Fase 1 - Níveis Mirim, Júnior e 1
// Questão: Receita Revolucionária

#include <stdio.h>
int main()
{
    int P, O;
    scanf("%d %d", &P, &O);
    if(P/2>O/4) printf("%d", O/4);
    else printf("%d", P/2);
    return 0;
}