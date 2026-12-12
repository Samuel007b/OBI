// OBI 2022 - Fase 1 - Níveis Júnior e 1
// Questão: Cinema

#include <stdio.h>
int main()
{
    int a, b, preco=0;
    scanf("%d %d", &a, &b);
    if (a<=17) preco+=15;
    else if (a<60) preco+=30;
    else preco+=20;
    if (b<=17) preco+=15;
    else if (b<60) preco+=30;
    else preco+=20;
    printf("%d", preco);
    return 0;
}