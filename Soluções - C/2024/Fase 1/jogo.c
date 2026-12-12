// OBI 2024 - Fase 1 - Níveis 2 e Sênior
// Questão: Jogo da Vida

#include <stdio.h>
#include <stdlib.h>
static int N, Q;
static int **matrizA;
static int **matrizB;
static int **alocaMatriz(int n){
    int **m = malloc((size_t)n * sizeof(int *));
    for (int i = 0; i < n; i++) m[i] = calloc((size_t)n, sizeof(int));
    return m;
}
static void liberaMatriz(int **m, int n){
    for (int i = 0; i < n; i++) free(m[i]);
    free(m);
}
static void verificaCelula(int i, int j){
    int vizVivas = 0;
    if (i - 1 >= 0 && matrizA[i - 1][j] == 1) vizVivas += 1;
    if (i - 1 >= 0 && j - 1 >= 0 && matrizA[i - 1][j - 1] == 1) vizVivas += 1;
    if (i - 1 >= 0 && j + 1 < N && matrizA[i - 1][j + 1] == 1) vizVivas += 1;
    if (j - 1 >= 0 && matrizA[i][j - 1] == 1) vizVivas += 1;
    if (j + 1 < N && matrizA[i][j + 1] == 1) vizVivas += 1;
    if (i + 1 < N && matrizA[i + 1][j] == 1) vizVivas += 1;
    if (i + 1 < N && j - 1 >= 0 && matrizA[i + 1][j - 1] == 1) vizVivas += 1;
    if (i + 1 < N && j + 1 < N && matrizA[i + 1][j + 1] == 1)  vizVivas += 1;
    if (matrizA[i][j] == 0){
        if (vizVivas == 3) matrizB[i][j] = 1;
        else matrizB[i][j] = 0;
    }
    else{
        if (vizVivas < 2 || vizVivas > 3) matrizB[i][j] = 0;
        else matrizB[i][j] = 1;
    }
}
static void showMatriz(void){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++) printf("%d", matrizA[i][j]);
        printf("\n");
    }
}
int main()
{
    scanf("%d %d", &N, &Q);
    matrizA = alocaMatriz(N);
    matrizB = alocaMatriz(N);
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            char c;
            scanf(" %c", &c);
            matrizA[i][j] = c - '0';
        }
    }
    for (int a = 0; a < Q; a++) {
        for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) matrizB[i][j] = 0;
        for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) verificaCelula(i, j);
        int **tmp = matrizA;
        matrizA = matrizB;
        matrizB = tmp;
    }
    showMatriz();
    liberaMatriz(matrizA, N);
    liberaMatriz(matrizB, N);
    return 0;
}