// OBI 2026 - Fase 1 (Turno B) - Níveis Mirim, Júnior e 1
// Questão: Aula de Matemática

#include <stdio.h>
int main()
{
    int A, B;
    scanf("%d %d", &A, &B);
    if((A+B)>(A-B)) printf("%d", A+B);
    else printf("%d", A-B);
    return 0;
}