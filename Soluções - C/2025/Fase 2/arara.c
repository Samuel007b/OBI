// OBI 2025 - Fase 2 - Níveis Júnior, 1 e Sênior
// Questão: Arara!

#include <stdio.h>
int main()
{
    int N, M;
    scanf("%d %d", &N, &M);
    if (M>=5*N-4)
        printf("S\n");
    else
        printf("N\n");
}