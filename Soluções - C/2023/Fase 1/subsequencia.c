// OBI 2023 - Fase 1 - Níveis 1 e Sênior
// Questão: Subsequência

#include <stdio.h>
int main()
{
    int A, B, a, b=0;
    scanf("%d %d", &A, &B);
    int Sa[A], Sb[B];
    for(int i=0; i<A; i++) scanf("%d", &Sa[i]);
    for(int i=0; i<B; i++) scanf("%d", &Sb[i]);
    for(a=0; a<A; a++) if (Sa[a] == Sb[b]) b++;
    if (b==B) printf("S");
    else printf("N");
    return 0;
}