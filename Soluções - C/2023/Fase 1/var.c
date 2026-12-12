// OBI 2023 - Fase 1 - Nível 1
// Questão: VAR

#include <stdio.h>
int main()
{
    int X, Y;
    scanf("%d %d", &X, &Y);
    if (X>=-8 && X<=8 && Y>=0 && Y<=8) printf("S");
    else printf("N");
    return 0;
}