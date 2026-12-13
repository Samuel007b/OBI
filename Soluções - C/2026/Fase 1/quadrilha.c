// OBI 2026 - Fase 1 (Turno B) - Níveis Mirim, Júnior e 2
// Questão: Dança de Quadrilha

#include <stdio.h>
int main()
{
    int N, d=0;
    scanf("%d", &N);
    int t[N];
    for(int i=0; i<N; i++){
        scanf("%d", &t[i]);
        if(i%2==0) d+=t[i];
        else d-=t[i];
    }
    printf("%d", abs(d));
    return 0;
}