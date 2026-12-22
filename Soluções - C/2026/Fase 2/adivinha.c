// OBI 2026 - Fase 2 - Níveis Mirim, 1 e Sênior
// Questão: Adivinha o Número

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int A, B, P;
    scanf("%d %d %d", &A, &B, &P);
    if(abs(A-P)<abs(B-P)) printf("A");
    else if(abs(A-P)>abs(B-P)) printf("B");
    else printf("E");
    return 0;
}