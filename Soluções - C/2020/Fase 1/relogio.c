// OBI 2020 - Fase 1 - Nível Júnior (Turno B)
// Questão: Relógio de Atleta

#include <stdio.h>
int main()
{
    int R, F, C;
    scanf("%d %d %d", &R, &F, &C);
    if (F>3*R || C<95)
        printf("diminuir");
    else if (F<2*R && C>97)
        printf("aumentar");
    else
        printf("manter");
    return 0;
}