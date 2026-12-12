// OBI 2024 - Fase 1 - Níveis Júnior, 1, 2 e Sênior
// Questão: Ogro

#include <stdio.h>
int main()
{
    int E, D;
    scanf("%d %d", &E, &D);
    if (E>D) printf("%d", E+D);
    else printf("%d", 2*(D-E));
    return 0;
}