// OBI 2023 - Fase 1 - Nível Júnior
// Questão: Prêmio

#include <stdio.h>
int main()
{
    int P, D, B, pts;
    scanf("%d %d %d", &P, &D, &B);
    pts = P + 2*D + 3*B;
    if (pts>=150) printf("B");
    else if (pts>=120) printf("D");
    else if (pts>=100) printf("P");
    else printf("N");
    return 0;
}