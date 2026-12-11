// OBI 2020 - Fase 1 - Níveis Júnior e 1 (Turno A)
// Questão: Piloto Automático

#include <stdio.h>
int main()
{
    int A, B, C;
    scanf("%d %d %d", &A, &B, &C);
    if (C-B>B-A)
        printf("1");
    else if (C-B<B-A)
        printf("-1");
    else
        printf("0");
    return 0;
}