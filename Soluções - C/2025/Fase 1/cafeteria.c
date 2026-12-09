// OBI 2025 - Fase 1 - Níveis Júnior, 1, 2 e Sênior
// Questão: Cafeteria

#include <stdio.h>
int main()
{
    int A, B, C, D;
    scanf("%d", &A);
    scanf("%d", &B);
    scanf("%d", &C);
    scanf("%d", &D);
    if ((C-D)>=A && (C-D)<=B)
        printf("S\n");
    else
        printf("N\n");
}