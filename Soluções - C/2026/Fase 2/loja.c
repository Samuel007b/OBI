// OBI 2026 - Fase 2 - Níveis 2 e Sênior
// Questão: Loja Virtual

#include <stdio.h>
static int N, M;
int checaSub(int min_i, int max_i, int min_j, int max_j, int P[N][M]){
    for(int i=min_i; i<=max_i; i++) for(int j=min_j; j<=max_j; j++){
        if(j<max_j && P[i][j]>=P[i][j+1]) return 1;
        else if(j==max_j && i<max_i && P[i][j]>=P[i+1][min_j]) return 1;
    }
    return (max_i-min_i+1)*(max_j-min_j+1);
}
int maiorSub(int a, int b, int P[N][M]){
    int num=0;
    for(int i=0; i<N; i++) for(int j=0; j<M; j++){
        if(i+a<N && j+b<M){
            num = checaSub(i, i+a, j, j+b, P);
            if(num>1) return num;
        }
    }
    return 1;
}
int main()
{
    int maior=1, a;
    scanf("%d %d", &N, &M);
    int P[N][M];
    for(int i=0; i<N; i++) for(int j=0; j<M; j++) scanf("%d", &P[i][j]);
    for(int i=0; i<N; i++) for(int j=0; j<M; j++){
        if(i==0 && j==0) continue;
        a=maiorSub(i, j, P);
        if(a>maior) maior=a;
    }
    printf("%d", maior);
    return 0;
}