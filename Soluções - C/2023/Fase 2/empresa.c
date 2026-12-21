// OBI 2023 - Fase 2 - Níveis Júnior, 1 e 2 (Turno B)
// Questão: Empresa

#include <stdio.h>
#include <stdlib.h>
static int N;
static int **funcionarios;
static int **chefes;
static int *num_chefes;
int calculaInsatisfacao(){
    int insatisfeitos=0;
    for(int a=0; a<N; a++) for(int b=0; b<num_chefes[a]; b++) if(funcionarios[chefes[a][b]][1]>funcionarios[a][1]){
        insatisfeitos++;
        break;
    }
    return insatisfeitos;
}
int main()
{
    scanf("%d", &N);
    funcionarios = malloc(N * sizeof(int *));
    for (int i=0; i<N; i++) {
        funcionarios[i] = malloc(2 * sizeof(int));
        scanf("%d %d", &funcionarios[i][0], &funcionarios[i][1]);
    }
    chefes = malloc(N * sizeof(int *));
    num_chefes = calloc(N, sizeof(int));
    for (int i=0; i<N; i++) {
        chefes[i] = malloc(N * sizeof(int));
        for (int j=0; j<N; j++) if(funcionarios[j][0]==i+1) chefes[i][num_chefes[i]++]=j;
    }
    int A;
    scanf("%d", &A);
    int **ajustes = malloc(A * sizeof(int *));
    for (int i=0; i<A; i++) {
        ajustes[i] = malloc(2 * sizeof(int));
        scanf("%d %d", &ajustes[i][0], &ajustes[i][1]);
    }
    printf("%d\n", calculaInsatisfacao());
    for (int i=0; i<A; i++) {
        funcionarios[ajustes[i][0]-1][1] = ajustes[i][1];
        printf("%d\n", calculaInsatisfacao());
    }
    return 0;
}