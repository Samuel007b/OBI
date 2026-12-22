// OBI 2026 - Fase 2 - Níveis Mirim, Júnior, 1 e 2
// Questão: Passes

#include <stdio.h>
int main()
{
    int N, passes1=0, passes2=0;
    scanf("%d", &N);
    int passes[N];
    for(int i=0; i<N; i++) scanf("%d", &passes[i]);
    for(int i=0; i<N-1; i++){
        if (passes[i]>0 && passes[i+1]>0 && passes[i]!=passes[i+1]) passes1++;
        else if (passes[i]<0 && passes[i+1]<0 && passes[i]!=passes[i+1]) passes2++;
    }
    printf("%d\n%d", passes1, passes2);
    return 0;
}