// OBI 2024 - Fase 2 - Nível Júnior
// Questão: Atletismo

#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int ordem[N];
    for(int i=0; i<N; i++) scanf("%d", &ordem[i]);
    for(int i=0; i<N; i++) for(int j=0; j<N; j++){
        if(ordem[j]==i+1){
            printf("%d\n", j+1);
            break;
        }
    }
    return 0;
}