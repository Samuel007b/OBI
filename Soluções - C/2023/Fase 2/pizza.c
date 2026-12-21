// OBI 2023 - Fase 2 - Nível Júnior (Turno A)
// Questão: Pizza da OBI

#include <stdio.h>
int main()
{
    int N, G, M;
    scanf("%d %d %d", &N, &G, &M);
    if ((8*G+6*M)-N<0) printf("0");
    else printf("%d", (8*G+6*M)-N);
    return 0;
}