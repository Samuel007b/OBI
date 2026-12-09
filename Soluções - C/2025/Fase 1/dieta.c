// OBI 2025 - Fase 1 - Níveis Júnior e 2
// Questão: Dieta

#include <stdio.h>
int main()
{
    int i, N, M, P, G, C, quantCal=0;
    scanf("%d %d", &N, &M);
    for(i=0; i<N; i++){
        scanf("%d %d %d", &P, &G, &C);
        quantCal += 4*P + 9*G + 4*C;
    }
    printf("%d\n", M-quantCal);
    return 0;
}