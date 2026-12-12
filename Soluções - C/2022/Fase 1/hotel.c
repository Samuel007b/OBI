// OBI 2022 - Fase 1 - Níveis Júnior, 1, 2 e Sênior
// Questão: Hotel

#include <stdio.h>
int main()
{
    int D, A, N, diaria[31];
    scanf("%d %d %d", &D, &A, &N);
    for (int i=0; i<31; i++){
        if (i<15)
            diaria[i] = (31-i)*(D+i*A);
        else
            diaria[i] = (31-i)*(D+14*A);
    }
    printf("%d", diaria[N-1]);
    return 0;
}