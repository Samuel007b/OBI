// OBI 2023 - Fase 2 - Níveis 2 e Sênior (Turno B)
// Questão: Fortunas

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
static int N, M;
static int (*familia)[2];
static int criaReuniao(int O, int E, int D, bool *present) {
    int count, num;
    memset(present, 0, (N+1)*sizeof(bool));
    present[O]=true;
    count=1;
    do {
        num=count;
        for(int i=0; i<N; i++){
            int p=familia[i][1];
            if(present[i+1] && !present[p]){
                int v=familia[p-1][0];
                if(v>=E && v<=D) {
                    present[p]=true;
                    count++;
                }
            } else if (present[p] && !present[i+1]) {
                if(familia[i][0]>=E && familia[i][0]<=D){
                    present[i+1]=true;
                    count++;
                }
            }
        }
    } while(count!=num);
    return count;
}
int main()
{
    scanf("%d %d", &N, &M);
    familia = malloc((size_t)N * sizeof *familia);
    int *convites = calloc((size_t)N, sizeof(int));
    int (*reunioes)[3] = malloc((size_t)M * sizeof *reunioes);
    bool *present = malloc((size_t)(N + 1) * sizeof(bool));
    for(int i=0; i<N; i++) scanf("%d %d", &familia[i][0], &familia[i][1]);
    for(int i=0; i<M; i++) scanf("%d %d %d", &reunioes[i][0], &reunioes[i][1], &reunioes[i][2]);
    for (int i=0; i<M; i++) {
        criaReuniao(reunioes[i][0], reunioes[i][1], reunioes[i][2], present);
        for (int j=0; j<N; j++) if(present[j+1]) convites[j]++;
    }
    for (int i=0; i<N; i++) printf("%d ", convites[i]);
    return 0;
}