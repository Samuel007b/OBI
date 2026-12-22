// OBI 2025 - Fase 2 - Níveis Júnior, 1 e 2
// Questão: Placar do Jogo

#include <stdio.h>
int main()
{
    int P, C, tempo=0, Pgol=0, Cgol=0;
    scanf("%d", &P);
    int golsP[P];
    for(int i=0; i<P; i++) scanf("%d", &golsP[i]);
    scanf("%d", &C);
    int golsC[C];
    for(int i=0; i<C; i++) scanf("%d", &golsC[i]);
    printf("%d %d\n", Pgol, Cgol);
    for(;;){
        if(Pgol+Cgol==P+C) break;
        else{
            for(int i=0; i<P; i++){
                if(tempo==golsP[i]){
                    Pgol++;
                    printf("%d %d\n", Pgol, Cgol);
                }
            }
            for(int i=0; i<C; i++){
                if(tempo==golsC[i]){
                    Cgol++;
                    printf("%d %d\n", Pgol, Cgol);
                }
            }
            tempo++;
        }
    }
    return 0;
}