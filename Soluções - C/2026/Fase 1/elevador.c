// OBI 2026 - Fase 1 - Níveis Mirim, Júnior e Sênior
// Questão: Elevador

#include <stdio.h>
int main()
{
    int N, tempo=0;
    scanf("%d", &N);
    int andares[N];
    for(int i=0; i<N; i++){
        scanf("%d", &andares[i]);
        if(i>0) tempo += abs(andares[i]-andares[i-1]);
    }
    printf("%d", tempo);
    return 0;
}