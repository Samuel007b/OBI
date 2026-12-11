// OBI 2020 - Fase 1 - Nível 1 (Turno A)
// Questão: Entrega de Caixas

#include <stdio.h>
int main()
{
    int A, B, C, viagem=3;
    scanf("%d %d %d", &A, &B, &C);
    if (A<B && B<C)
        viagem=1;
    else if (A<B && B==C)
        viagem=2;
    else if (A==B && B==C)
        viagem=3;
    else if (A==B && B<C)
        if (A+B<C)
            viagem=1;
        else
            viagem=2;
    printf("%d", viagem);
    return 0;
}