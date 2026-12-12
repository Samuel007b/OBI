// OBI 2022 - Fase 1 - Níveis 2 e Sênior
// Questão: Maior Valor

#include <stdio.h>
int main()
{
    int N, M, S, num=-1, soma;
    scanf("%d %d %d", &N, &M, &S);
    for (int i=M; i>=N; i--){
        soma = i%10 + (i/10)%10 + (i/100)%10 + (i/1000)%10 + (i/10000)%10;
        if (soma==S){
            num = i;
            break;
        }
    }
    printf("%d", num);
    return 0;
}