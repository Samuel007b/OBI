// OBI 2026 - Fase 1 (Turno B) - Níveis Mirim, 2 e Sênior
// Questão: Dedos

#include <stdio.h>
int main()
{
    int D1, D2, D3, D4, D5;
    scanf("%d %d %d %d %d", &D1, &D2, &D3, &D4, &D5);
    printf("%d", 16*D1 + D2*8 + D3*4 + D4*2 + D5*1);
    return 0;
}